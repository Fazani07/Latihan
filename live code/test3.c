#include <stdio.h>
#include <stdlib.h>

int main()
{
    int input, i, j;
    printf("Input Angka: ");
    scanf("%d", &input);

    for(i = 1; i <= input; i++) {
        for(j = 1; j <= input; j++){
            if ((j+i)%2==0){
                printf("#");
            } else{
                printf(".");
            }
            
        }

        printf("\n");
    }
    return 0;
}