# Mamba - Bluetooth Kontrollü Paletli Tank

Arduino UNO ve HC-06 ile Android telefondan kontrol edilen, 4 motorlu paletli tank robotu.

## Robot Fotoğrafları
| Üstten | Yandan |
|--------|--------|
| ![Üstten görünüm](robot-ust.jpg) | ![Yandan görünüm](robot-yan.jpg) |

| Önden | Çapraz |
|-------|--------|
| ![Önden görünüm](robot-on.jpg) | ![Çapraz görünüm](robot-capraz.jpg) |

## Kullanılan Parçalar
- Arduino UNO
- L298N motor sürücü
- HC-06 Bluetooth modülü
- 4 adet 250 RPM DC redüktörlü motor (her palette 2 motor paralel)
- Pleksi şasi seti ve paletler
- 2 adet lityum pil (motorlar için)
- 9V kare pil (Arduino için)
- Jumper kablolar (breadboard yok)

## Devre Şeması
![Devre şeması](devre-semasi.png)

## Pin Bağlantıları
| Arduino Pini | L298N | Görev |
|--------------|-------|-------|
| D9 | IN4 | Sol ileri |
| D5 | IN3 | Sol geri |
| D10 | IN2 | Sağ ileri |
| D6 | IN1 | Sağ geri |

| Arduino Pini | HC-06 |
|--------------|-------|
| 5V | VCC |
| D0 (RX) | TXD |
| D1 (TX) | RXD |
| GND | GND |

- Lityum piller L298N'in +12V ve GND uçlarına bağlanır.
- 9V pil Arduino'nun VIN ve GND uçlarına bağlanır.
- Arduino, L298N, HC-06 ve pillerin GND uçları ortaktır.

## Kurulum
1. Şemaya göre bağlantıları yap.
2. `Mamba.ino` dosyasını Arduino IDE ile aç.
3. **HC-06'nın TXD ve RXD kablolarını çıkar** (D0/D1 yükleme sırasında meşgul olur).
4. Kartı seç (Arduino Uno), portu seç, **Upload** a bas.
5. Yükleme bitince TXD ve RXD kablolarını geri tak.
6. Telefonun Bluetooth ayarlarından `HC-06` ile eşleş (şifre: 1234 veya 0000).
7. `MAMBAA.aia` dosyasını MIT App Inventor'a yükle, **Build → Android App (.apk)** ile uygulamayı derle ve telefona kur.
8. Uygulamayı aç, bağlan butonundan `HC-06` yı seç, robotu kullan.

## Komutlar
| Harf | Hareket |
|------|---------|
| F / B | İleri / Geri |
| G / I | İleri sol / İleri sağ |
| H / J | Geri sol / Geri sağ |
| L / R | Yerinde sol / sağ dönüş |
| S | Dur |
| 0-4 | Hız seviyesi |

## Notlar
- Yerinde dönüşler (L / R) her zaman tam güçte (255) yapılır, halıda zorlanmamak için.
- Çapraz hareketlerde yavaş taraf hızın %30'u kadardır.
- Uygulamadaki hız çubuğu 0-4 arası değer gönderir.
- Motorlar zorlanınca Bluetooth koparsa Arduino'yu 9V pil yerine lityum pillerden (VIN) beslemek ve motor uçlarına kondansatör eklemek yardımcı olur.

## Montaj Notları
- Pleksi parçaların iki yüzündeki koruyucu streç sökülmelidir.
- Civata ve somunlar fazla sıkılmamalı, pleksi çatlayabilir.
- Montajdan önce motor kabloları lehimlenmelidir.
- Paletleri takmadan önce motorların aynı yöne döndüğü kontrol edilmelidir.
- Kitteki siren lambaları bu projede takılmadı.

## Dosyalar
- `Mamba.ino`: Arduino kodu
- `MAMBAA.aia`: MIT App Inventor Android uygulaması
- `devre-semasi.png`: Devre şeması
