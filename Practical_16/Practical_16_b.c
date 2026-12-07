#include <stdio.h>

int main(void)
{
    int i, j, space;

     for (i = 1; i <= 6; i++) {
         for (space = 1; space <= 6 - i; space++)                  /* leading spaces */
             printf(" ");
         for (j = 1; j <= i; j++)                                  /* stars */
             printf("* ");
         printf("\n");
     }
     return 0;
}
