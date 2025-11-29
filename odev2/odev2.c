#include <stdio.h>

int main() {
    char isim[30];
    float boy, kilo, vki;

    printf("Hosgeldiniz! 5 kisinin isim, boy ve kilo bilgilerini giriniz.\n\n");

    for (int i = 1; i <= 5; i++) {   

        printf("%d. Kisi icin bilgiler:\n", i);

        printf("Isim: ");
        scanf("%s", isim);

        printf("Boy (cm): ");
        scanf("%f", &boy);

        printf("Kilo (kg): ");
        scanf("%f", &kilo);

     
        vki = kilo / ((boy / 100) * (boy / 100));
    }

    for(int j = 1; j <= 5; j++){
        printf("\n%d. Kisi Sonucu:\n", j);
        printf("Merhaba %s, kutlen: %.1f kg, boyun: %.1f cm, VKI'n: %.1f\n", isim, kilo, boy, vki);
        printf("gule gule\n\n");
    } 

    return 0;
}
