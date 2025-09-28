
#include <stdio.h>

int main() {
    int n, kelipatan = 3, i, j;
    printf("Masukkan n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", kelipatan);
        }
        kelipatan *= 3;
        printf("\n");
    }
    return 0;
}
