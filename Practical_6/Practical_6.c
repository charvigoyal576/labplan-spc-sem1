#include <stdio.h>

int main(void)
{
    printf("char         : %zu byte(s)\n", sizeof(char));
    printf("short int    : %zu byte(s)\n", sizeof(short int));
    printf("int          : %zu byte(s)\n", sizeof(int));
    printf("long int     : %zu byte(s)\n", sizeof(long int));
    printf("long long int: %zu byte(s)\n", sizeof(long long int));
    printf("unsigned int : %zu byte(s)\n", sizeof(unsigned int));
    printf("float        : %zu byte(s)\n", sizeof(float));
    printf("double       : %zu byte(s)\n", sizeof(double));
    printf("long double : %zu byte(s)\n", sizeof(long double));

     int a = 17, b = 5;
     double x = 7.5, y = 2.0;
     printf("\nSample arithmetic:\n");
     printf("%d + %d = %d\n", a, b, a + b);
     printf("%d - %d = %d\n", a, b, a - b);
     printf("%d * %d = %d\n", a, b, a * b);
     printf("%d / %d = %d\n", a, b, a / b);
     printf("%d %% %d = %d\n", a, b, a % b);
     printf("%.1f / %.1f = %.2f\n", x, y, x / y);
     return 0;
}
