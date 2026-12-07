#include <stdio.h>

int main(void)
{
    int a, b, c, max;

     printf("Enter three numbers: ");
     scanf("%d %d %d", &a, &b, &c);

     /* nested ternary operator */
     max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
     printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

     /* Type casting */
     int   i = 7, j = 2;
     float f = 3.75f;
     char ch = 'A';

     printf("\nType casting:\n");
     printf("i / j            = %d\n", i / j);
     printf("(float)i / j     = %.2f\n", (float)i / j);
     printf("(int)f           = %d\n", (int)f);
     printf("(int)ch          = %d\n", (int)ch);
     printf("(char)(ch + 2)   = %c\n", (char)(ch + 2));
     printf("(char)67         = %c\n", (char)67);
     return 0;
}
