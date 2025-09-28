#include <stdio.h>

int main() {    
    int a;
    printf ("masukan nilai:");
    scanf("%d", &a);
    printf("Bilangan yang diinputkan adalah %d.\n", a);
    if (a % 2) {
        printf ("nilai genap");
    } else {
        printf ("nilai ganjil");
    }
    return 0;
}