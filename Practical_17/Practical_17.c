#include <stdio.h>

int main(void)
{
    int i, j;

     for (i = 1; i <= 6; i++) {
         for (j = 1; j <= 6; j++)
             printf("%-4d", i * j);            /* i-th row = multiples of i */
         printf("\n");
     }
     return 0;
}
