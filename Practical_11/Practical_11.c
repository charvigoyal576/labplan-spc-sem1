#include <stdio.h>

int main(void)
{
    int n, i = 1, sum = 0;

     printf("Enter n: ");
     scanf("%d", &n);

     while (i <= n) {           /* repeat until i exceeds n */
         sum += i;              /* add current number to sum */
         i++;                   /* move to the next number */
     }

     printf("Sum of first %d natural numbers = %d\n", n, sum);
     return 0;
}
