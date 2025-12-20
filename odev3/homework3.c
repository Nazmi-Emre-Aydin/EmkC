#include <stdio.h>

int main() {
    char name[30];
    char surname[30];

    printf("Please enter your name: ");
    scanf("%s", name);
    printf("Please enter your surname: ");
    scanf("%s", surname);

    printf("Welcome %s %s \n", name, surname);

    printf("1- Circle Area Calculation\n");
    printf("2- Circle Perimeter Calculation\n");
    printf("3- Calculator\n");
    printf("What Action Do You Want To Take? ");

    int choose;
    float radius;
    float pi = 3.14;

    scanf("%d", &choose);

    if (choose == 1) {
        printf("Please enter the radius: ");
        scanf("%f", &radius);

        float area = pi * (radius * radius);

        printf("Area = %f", area);
    }

    return 0;
}
