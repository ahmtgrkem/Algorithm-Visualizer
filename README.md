# Sorting Visualizer

Bu proje, C++ ve SDL2 kütüphanesi kullanılarak geliştirilmiş bir sıralama algoritması görselleştiricisidir. Şu anda **Bubble Sort**, **Selection Sort**, **Insertion Sort**, **Merge Sort**, **Quick Sort** ve **Heap Sort** algoritmalarını görselleştirmektedir.

## Özellikler

- Rastgele üretilen veriler üzerinde sıralama işlemi.
- Sıralama işlemi sırasında anlık görselleştirme.
- Sıralama tamamlandığında doğrulama animasyonu.
- Klavye kısayolları ile farklı algoritmaları başlatma.

## Kullanım (Kontroller)

Uygulama açıldığında rastgele çubuklar ekrana gelir. Aşağıdaki tuşları kullanarak sıralama işlemini başlatabilirsiniz:

- **'a' Tuşu**: Merge Sort algoritmasını başlatır.
- **'s' Tuşu**: Selection Sort algoritmasını başlatır.
- **'d' Tuşu**: Bubble Sort algoritmasını başlatır.
- **'w' Tuşu**: Insertion Sort algoritmasını başlatır.
- **'q' Tuşu**: Quick Sort algoritmasını başlatır.
- **'h' Tuşu**: Heap Sort algoritmasını başlatır.

## Gelecek Planları

Planlanan tüm temel sıralama algoritmaları (Insertion Sort, Quick Sort, Heap Sort) projeye eklenmiştir.

## Kurulum ve Çalıştırma

Projeyi derlemek ve çalıştırmak için `make` komutunu kullanabilirsiniz.

### Gereksinimler

- g++ derleyicisi
- SDL2 kütüphanesi (`libsdl2-dev`)

### Derleme ve Çalıştırma

Terminalde proje dizinine gidin ve aşağıdaki komutu çalıştırın:

```bash
make
```

Bu komut projeyi derleyecek ve otomatik olarak çalıştıracaktır. Sadece derlemek isterseniz:

```bash
make compile
```

Sadece çalıştırmak isterseniz:

```bash
make run
```
