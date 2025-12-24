# Sorting Visualizer

Bu proje, C++ ve SDL2 kütüphanesi kullanılarak geliştirilmiş bir sıralama algoritması görselleştiricisidir. Şu anda **Bubble Sort** algoritmasını görselleştirmektedir.

## Özellikler

- Rastgele üretilen veriler üzerinde sıralama işlemi.
- Sıralama işlemi sırasında anlık görselleştirme.
- Sıralama tamamlandığında doğrulama animasyonu.

## Gelecek Planları

İlerleyen zamanlarda projeye aşağıdaki sıralama algoritmalarının da eklenmesi planlanmaktadır:

- Selection Sort
- Insertion Sort
- Merge Sort
- Quick Sort
- Heap Sort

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
