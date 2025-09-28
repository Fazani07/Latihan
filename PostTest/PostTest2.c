#include <stdio.h>

int main() {    
    int a, i;
    printf ("masukan nilai:");
    scanf ("%d", &a);

    for (i = 1; i <= a; i++) {
        printf("%d\n", i);
    }
    
    return 0;
}
