#include <stdio.h>

int main(void)
{
    int n;

     printf("Enter a number: ");
     scanf("%d", &n);

     /* expression gives 1 for positive, -1 for negative, 0 for zero */
     switch ((n > 0) - (n < 0)) {
         case 1:
             printf("%d is positive\n", n);
             break;
         case -1:
             printf("%d is negative\n", n);
             break;
         case 0:
             printf("The number is zero\n");
             break;
     }
     return 0;
}
