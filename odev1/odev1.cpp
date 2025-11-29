#include <stdio.h>


int main() {

    char isim[50];
    float boy;
    float kg;
    float vki;
    

    printf("Merhabalar, isminizi, boyunuzu (cm) ve kilonuzu (kg) giriniz:");

    printf("İsminiz:");
    scanf("%s", isim);

    printf("Boyunuz (cm):");
    scanf("%f", &boy);
    
    printf("Kilonuz (kg): ");
    scanf("%f", &kg);

    vki = kg/ ((boy / 100 ) * (boy / 100));

    printf("Merhaba %s, kütlen: %.1f kg, boyun: %.0f cm, VKI'in: %.1f\n", isim, kg, boy, vki);

    printf("Güle güle\n");

    char x;
    scanf("%c", &x);

    
    return 0;
}