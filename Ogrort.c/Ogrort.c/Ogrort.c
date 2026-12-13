#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    char okulAdi[45];
    int kisa_sinav_var_mi;
    int kisa_sinav = 0, vize_notu, final_notu;
    double kisa_sinav_yuzde = 0.0, vize_yuzde, final_yuzde;
    double ortalama;

    printf("Okul adi giriniz: ");
    fgets(okulAdi, sizeof(okulAdi), stdin);

    printf("Okul adiniz: %s\n", okulAdi);

    printf("Bolumunuzde kisa sinav var mi? (1: Evet, 0: Hayir): ");
    scanf_s("%d", &kisa_sinav_var_mi);

    if (kisa_sinav_var_mi == 1) {
        printf("Kisa sinav notunuzu giriniz: ");
        scanf_s("%d", &kisa_sinav);

        printf("Kisa sinav katkı yuzdesini giriniz: ");
        scanf_s("%lf", &kisa_sinav_yuzde);
    }
    else if (kisa_sinav_var_mi != 0) {
        printf("Lutfen 1 veya 0 giriniz.\n");
        return 1;
    }

    /* Vize ve final bilgileri her durumda birer kez istenir. */
    printf("Vize notunuzu giriniz: ");
    scanf_s("%d", &vize_notu);

    printf("Vize katki yuzdesini giriniz: ");
    scanf_s("%lf", &vize_yuzde);

    printf("Final notunuzu giriniz: ");
    scanf_s("%d", &final_notu);

    printf("Final katki yuzdesini giriniz: ");
    scanf_s("%lf", &final_yuzde);

    ortalama = vize_notu * vize_yuzde / 100.0
        + final_notu * final_yuzde / 100.0;

    if (kisa_sinav_var_mi == 1) {
        ortalama += kisa_sinav * kisa_sinav_yuzde / 100.0;
    }

    printf("Ortalamaniz: %.2f\n", ortalama);

    if (ortalama >= 55) {
        printf("Gectiniz.\n");
    }
    else {
        printf("Kaldiniz.\n");
    }

    return 0;
}