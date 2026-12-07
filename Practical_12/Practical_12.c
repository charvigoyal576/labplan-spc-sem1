#include <stdio.h>

int main(void)
{
    int n, temp, rem, i, power, digits = 0, sum = 0;

     printf("Enter a number: ");
     scanf("%d", &n);

     /* count the digits */
     for (temp = n; temp > 0; temp /= 10)
         digits++;

     /* add each digit raised to the power of 'digits' */
     for (temp = n; temp > 0; temp /= 10) {
         rem = temp % 10;
         power = 1;
         for (i = 0; i < digits; i++)
             power *= rem;
         sum += power;
     }

     if (sum == n)
          printf("%d is an Armstrong number\n", n);
     else
          printf("%d is not an Armstrong number\n", n);
     return 0;
}
