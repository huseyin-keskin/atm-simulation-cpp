# ATM Simulation (C++)

Konsol tabanlı basit bir ATM simülasyonu. Şifre doğrulama, bakiye görüntüleme, para yatırma ve para çekme işlemlerini destekler. Bakiye, `bakiye.txt` dosyasında saklanır, böylece program kapatılıp açılsa bile değer korunur.

## Özellikler

- 4 haneli şifre ile giriş (3 hakkın var, aşılırsa kart bloke olur)
- Bakiye görüntüleme
- Para yatırma (pozitif tutar)
- Para çekme (bakiyeden fazla çekilemez)
- Bakiyenin dosyaya kalıcı olarak kaydedilmesi

## Kullanılan teknolojiler

- C++ (standart kütüphane: `iostream`, `fstream`)
- Konsol üzerinden etkileşim

## Derleme ve çalıştırma

Gereksinimler: C++11 veya üzeri destekleyen bir derleyici (örneğin `g++`).

```bash
g++ -std=c++11 -Wall -o atm atm_projesi.cpp
./atm          # Linux / macOS
atm.exe        # Windows (MinGW ile derlendiyse)
```

## Kullanım

1. Programı çalıştırın.
2. Şifreyi girin (varsayılan: `1234`).
3. Menüden işlem seçin:
   - `1` Bakiye görüntüle
   - `2` Para yatır
   - `3` Para çek
   - `4` Çıkış

## Bilinen sınırlamalar

- Şifre kodun içinde sabit olarak yazılıdır (`1234`). Gerçek bir sistemde bu kabul edilemez, bu proje eğitim amaçlıdır.
- Bakiye düz metin dosyasında tutulur, şifrelenmez.
- Her işlemde kullanıcı girdisi doğrulanmaz. Örneğin harf girilirse program beklenmedik davranabilir.

## Lisans

Bu proje [MIT Lisansı](LICENSE) ile lisanslanmıştır.
