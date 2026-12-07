#include <stdio.h>

int main(void)
{
    int i, j;

     for (i = 1; i <= 6; i++) {                   /* rows */
         for (j = 1; j <= i; j++)                 /* stars in each row */
             printf("* ");
         printf("\n");
     }
     return 0;
}
