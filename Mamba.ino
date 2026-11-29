// Pin haritası (L298N)
const int solIleri = 9;   // motorB2
const int solGeri  = 5;   // motorA1
const int sagIleri = 10;  // motorB1
const int sagGeri  = 6;   // motorA2

char state = 'S';
int vSpeed = 200;  // 0-255

// hiz: + ileri, - geri, 0 dur
void sol(int hiz) {
  analogWrite(solIleri, hiz > 0 ? hiz : 0);
  analogWrite(solGeri,  hiz < 0 ? -hiz : 0);
}

void sag(int hiz) {
  analogWrite(sagIleri, hiz > 0 ? hiz : 0);
  analogWrite(sagGeri,  hiz < 0 ? -hiz : 0);
}

void setup() {
  pinMode(solIleri, OUTPUT);
  pinMode(solGeri, OUTPUT);
  pinMode(sagIleri, OUTPUT);
  pinMode(sagGeri, OUTPUT);
  Serial.begin(9600);
  sol(0); sag(0);
}

void loop() {
  if (Serial.available() > 0) {
    state = Serial.read();
  }

  // Hız seviyeleri
  if (state == '0') vSpeed = 0;
  else if (state == '1') vSpeed = 100;
  else if (state == '2') vSpeed = 180;
  else if (state == '3') vSpeed = 200;
  else if (state == '4') vSpeed = 255;

  int yavas = vSpeed * 6 / 10;  // dönüşlerde yavaş taraf

  if      (state == 'F') { sol(vSpeed);  sag(vSpeed); }   // ileri
  else if (state == 'B') { sol(-vSpeed); sag(-vSpeed); }  // geri
  else if (state == 'G') { sol(yavas);   sag(vSpeed); }   // ileri sol
  else if (state == 'I') { sol(vSpeed);  sag(yavas); }    // ileri sağ
  else if (state == 'H') { sol(-yavas);  sag(-vSpeed); }  // geri sol
  else if (state == 'J') { sol(-vSpeed); sag(-yavas); }   // geri sağ
  else if (state == 'L') { sol(-vSpeed); sag(vSpeed); }   // yerinde sol
  else if (state == 'R') { sol(vSpeed);  sag(-vSpeed); }  // yerinde sağ
  else if (state == 'S') { sol(0);       sag(0); }        // dur
}
