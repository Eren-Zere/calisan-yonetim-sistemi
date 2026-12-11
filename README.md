# Çalışan Yönetim Sistemi

C dilinde yazılmış, menü tabanlı bir konsol uygulaması. Bir iş yerindeki çalışanların kayıtlarını oluşturma, ekleme, silme ve arama işlemlerini yapar.

## Özellikler

- Çalışan tablosu oluşturma (en fazla 20 çalışan)
- Yeni çalışan ekleme
- Çalışan ID'si ile kayıt silme
- Çalışan ID'si ile kayıt arama
- Toplam çalışan sayısını gösterme
- Kapasite aşıldığında ve ID bulunamadığında kullanıcıyı uyarma

Her çalışan için şu bilgiler tutulur: **ad, ID, meslek, tecrübe (yıl), yaş**.

## Kullanılan C Konuları

| Konu | Projede kullanıldığı yer |
|---|---|
| `struct` | `employee` yapısı |
| Global yapı dizisi | `emp[max]` |
| `#define` ile sabit tanımlama | Maksimum çalışan sayısı |
| Diziden eleman silme | Silinen kayıttan sonrakileri bir sola kaydırma (`deleteIndex`) |
| Doğrusal arama | ID ile çalışan bulma |
| Fonksiyonlara bölünmüş yapı | Her menü işlemi için ayrı fonksiyon |

## Nasıl Çalıştırılır

**GCC ile:**

```bash
gcc CYS.c -o cys
./cys
```

**Dev-C++ ile:** `CYS.c` dosyasını açın ve **F11** ile derleyip çalıştırın.

## Örnek Kullanım

```
---------------Calisan Yonetim Sistemi---------------
Islem Seciniz
1. Calisan Tablosu olusturunuz
2. Yeni Calisan ekleyiniz
3. Calisan siliniz
4. Calisan Bilgilerini getiriniz
5. Calisan Sayisini gosteriniz
6. Cikis yapiniz
Seciminiz: 4

Calisan bilgilerine ulasmak icin calisan ID sini giriniz: 102

Ad : Ayse
Meslek : Doktor
Tecrube : 3
Yas : 28
```

## Geliştirme Fikirleri

- Menünün kendini tekrar çağırması (özyineleme) yerine bir `while` döngüsüyle çalışması
- Kayıtların dosyaya kaydedilip program açılınca geri yüklenmesi
- Aynı ID ile ikinci bir çalışan eklenmesinin engellenmesi
- Çalışan bilgilerini güncelleme seçeneği

## Geliştirici

**Eren Zere** · Bilgisayar Mühendisliği, Bilecik Şeyh Edebali Üniversitesi
