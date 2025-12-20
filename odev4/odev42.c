#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char temp;
    int len;

   
    printf("Bir string giriniz: ");
    gets(str);   

    len = strlen(str);

    for(int i = 0; i < len - 1; i++) {
        for(int j = 0; j < len - i - 1; j++) {
            if(str[j] > str[j + 1]) {
                temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
        }
    }

    printf("ASCII sirali string: %s\n", str);

    return 0;
}
