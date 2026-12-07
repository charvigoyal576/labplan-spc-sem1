#include <stdio.h>

int main(void)
{
    int n, temp, rem, count = 0, reverse = 0;

     printf("Enter a number: ");
     scanf("%d", &n);

     temp = n;
     while (temp != 0) {
         rem = temp % 10;                        /* last digit */
         reverse = reverse * 10 + rem;           /* append it to reverse */
         count++;                                /* count the digit */
         temp /= 10;                             /* remove the last digit */
     }

     printf("Number of digits = %d\n", count);
     printf("Reverse of %d = %d\n", n, reverse);
     return 0;
}
