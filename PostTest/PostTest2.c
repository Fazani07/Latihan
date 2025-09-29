#include <stdio.h>
#include <stdlib.h>

int main()
{
    int input;
    int hasil = 0;
    int faktor = 0;
    int i;

    scanf("%d", &input);


    for (i = 1; i < input; i++) {
        if (input % i == 0) {
            hasil += i;
            printf("faktor = %d\n", i);
        }
    }

    if (hasil == input) {
        printf("Bilangan sempurna\n");
    } else {
        printf("Bilangan tidak sempurna\n");
    }

    return 0;
}