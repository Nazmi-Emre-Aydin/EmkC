#include <stdio.h>

int main() {
    int n;
    float arr[100];
    float temp;

    
    printf("Kac adet sayi gireceksiniz: ");
    scanf("%d", &n);

    
    for(int i = 0; i < n; i++) {
        printf("%d. sayiyi giriniz: ", i);
        scanf("%f", &arr[i]);
    }

    
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    
    printf("\nSiralanmis dizi:\n");
    for(int i = 0; i < n; i++) {
        printf("Index %d -> %.2f\n", i, arr[i]);
    }

    return 0;
}
