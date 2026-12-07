#include <stdio.h>

int main(void)
{
    int n, i, sum = 0;

     printf("Enter N: ");
     scanf("%d", &n);

     for (i = 2; i <= n; i += 2)            /* only even numbers */
         sum += i;

     printf("Sum of even numbers from 1 to %d = %d\n", n, sum);
     return 0;
}
