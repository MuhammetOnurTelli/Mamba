# Mamba - Bluetooth Kontrollü Paletli Tank

Arduino ve HC-06 ile telefondan kontrol edilen 4 motorlu paletli tank robotu.

## Donanım
- Arduino UNO
- L298N motor sürücü
- HC-06 Bluetooth modülü
- 4 adet 250 RPM DC redüktörlü motor (her palette 2 motor paralel)
- Pleksi şasi seti ve paletler
- 2 adet lityum pil (motorlar için)
- 9V kare pil (Arduino UNO için)
- Jumper kablolar (breadboard kullanılmadı)

## Güç Yapısı
- Motorlar L298N üzerinden 2 lityum pille beslenir.
- Arduino UNO ayrı bir 9V pille beslenir.
- Pillerin GND uçları ortak bağlanmalıdır (Arduino GND ile L298N GND birleşik).

## Montaj Notları
- Pleksi parçaların iki yüzündeki koruyucu streç sökülmelidir.
- Civata ve somunlar fazla sıkılmamalı, pleksi çatlayabilir.
- Montajdan önce motor kabloları lehimlenmelidir.
- Paletleri takmadan önce motorların aynı yöne döndüğü kontrol edilmelidir.
- Kitteki siren lambaları bu projede takılmadı.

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
- `Mamba.ino`: Arduino kodu
- `MAMBAA.aia`: MIT App Inventor Android uygulaması
