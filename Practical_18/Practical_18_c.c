#include <stdio.h>

int main(void)
{
    int i;

     printf("Numbers printed: ");
     for (i = 1; i <= 10; i++) {
         if (i == 3)
             continue;           /* skip the rest of this iteration */
         if (i == 7)
             break;              /* leave the loop completely */
         printf("%d ", i);
     }
     printf("\nLoop ended by break at i = %d\n", i);

    i = 1;
repeat:                        /* label for goto */
    if (i <= 5) {
        printf("goto: i = %d\n", i);
        i++;
        goto repeat;           /* jump back to the label */
    }
    return 0;
}
