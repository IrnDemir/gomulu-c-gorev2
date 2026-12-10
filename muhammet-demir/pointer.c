#include <stdio.h>

void degerleDegistir(int x) {
    x = 50; // Sadece kopyayi degistirir
}

void pointerlaDegistir(int *x) {
    *x = 50; // Bellek adresindeki asil degiskeni degistirir
}

int main(void) {
    int deger = 10;
    printf("Baslangic degeri: %d (Adres: %p)\n", deger, (void*)&deger);

    degerleDegistir(deger);
    printf("Pointer olmadan fonksiyon sonrasi: %d\n", deger);

    pointerlaDegistir(&deger);
    printf("Pointer ile fonksiyon sonrasi:     %d\n", deger);

    return 0;
}
