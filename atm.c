#include <stdio.h>

// Fonksiyon prototipleri
int paraCek(int miktar, int bakiye);
int paraYatir(int miktar, int bakiye);
void kasaGoster(int sayi_5, int sayi_10, int sayi_20, int sayi_50, int sayi_100);

int main() {
    int bakiye = 3750;
    int sayi_5 = 50, sayi_10 = 50, sayi_20 = 50, sayi_50 = 20, sayi_100 = 10;
    int secim, miktar;

    while (1) {
        printf("\n--- ATM Menu ---\n");
        printf("1- Kasayi goster\n2- Para cekme\n3- Para yatirma\n4- Cikis\nSeciminiz: ");
        scanf("%d", &secim);

        switch (secim) {
            case 1:
                kasaGoster(sayi_5, sayi_10, sayi_20, sayi_50, sayi_100);
                break;

            case 2:
                printf("Cekilecek miktar: ");
                scanf("%d", &miktar);
                bakiye = paraCek(miktar, bakiye);

                if (miktar > 0 && miktar <= bakiye + miktar) { // miktar çekilebilir
                    while (miktar != 0) {
                        if (miktar >= 100 && sayi_100 > 0) { miktar -= 100; sayi_100--; }
                        else if (miktar >= 50 && sayi_50 > 0) { miktar -= 50; sayi_50--; }
                        else if (miktar >= 20 && sayi_20 > 0) { miktar -= 20; sayi_20--; }
                        else if (miktar >= 10 && sayi_10 > 0) { miktar -= 10; sayi_10--; }
                        else if (miktar >= 5 && sayi_5 > 0) { miktar -= 5; sayi_5--; }
                        else break; // yeterli banknot yoksa çık
                    }
                }
                break;

            case 3:
                printf("Yatirilacak miktar: ");
                scanf("%d", &miktar);
                bakiye = paraYatir(miktar, bakiye);

                if (miktar > 0) {
                    while (miktar != 0) {
                        if (miktar >= 100) { miktar -= 100; sayi_100++; }
                        else if (miktar >= 50) { miktar -= 50; sayi_50++; }
                        else if (miktar >= 20) { miktar -= 20; sayi_20++; }
                        else if (miktar >= 10) { miktar -= 10; sayi_10++; }
                        else if (miktar >= 5) { miktar -= 5; sayi_5++; }
                        else break;
                    }
                }
                break;

            case 4:
                return 0;

            default:
                printf("Yanlis secim! Tekrar deneyin.\n");
        }
    }

    return 0;
}

// Kasa durumunu göster
void kasaGoster(int sayi_5, int sayi_10, int sayi_20, int sayi_50, int sayi_100) {
    printf("\n--- Kasa Durumu ---\n");
    printf("5 TL: %d\n10 TL: %d\n20 TL: %d\n50 TL: %d\n100 TL: %d\n",
           sayi_5, sayi_10, sayi_20, sayi_50, sayi_100);
}

// Para çekme işlemi
int paraCek(int miktar, int bakiye) {
    if (miktar <= bakiye) {
        printf("Cekilen miktar: %d\n", miktar);
        bakiye -= miktar;
        printf("Guncel bakiye: %d\n", bakiye);
    } else {
        printf("Bakiyeniz yetersiz! Mevcut bakiye: %d\n", bakiye);
    }
    return bakiye;
}

// Para yatırma işlemi
int paraYatir(int miktar, int bakiye) {
    printf("Yatirilan miktar: %d\n", miktar);
    bakiye += miktar;
    printf("Guncel bakiye: %d\n", bakiye);
    return bakiye;
}
