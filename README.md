# Mamba - Bluetooth Kontrollü Paletli Tank

Arduino ve HC-05 ile telefondan kontrol edilen 4 motorlu paletli tank robotu.

## Donanım
- Arduino
- L298N motor sürücü
- HC-05 Bluetooth modülü
- 4 DC motor (her palette 2 motor paralel)

## Pin Bağlantıları
| Pin | Görev |
|-----|-------|
| 9 | Sol ileri |
| 5 | Sol geri |
| 10 | Sağ ileri |
| 6 | Sağ geri |

## Komutlar
| Harf | Hareket |
|------|---------|
| F / B | İleri / Geri |
| G / I | İleri sol / İleri sağ |
| H / J | Geri sol / Geri sağ |
| L / R | Yerinde sol / sağ dönüş |
| S | Dur |
| 0-4 | Hız seviyesi |

## Dosyalar
- `tank_robot.ino`: Arduino kodu
- `MAMBAA.aia`: MIT App Inventor Android uygulaması
