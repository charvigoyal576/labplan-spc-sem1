#include <stdio.h>                         // include header file

#define PI 3.14159                         // constant macro
#define MAX 100                            // constant macro
#define SQUARE(x) ((x) * (x))              // macro with argument
#define AREA(r) (PI * SQUARE(r))           // macro using another macro
#define DEBUG                              // used with #ifdef

int main(void)
{
    int r = 5;

     printf("PI = %.5f, MAX = %d\n", PI, MAX);
     printf("Square of %d = %d\n", r, SQUARE(r));
     printf("Area of circle (r = %d) = %.2f\n", r, AREA(r));

#ifdef DEBUG
    printf("DEBUG mode is ON\n");
#endif

     // printf("Single-line comment: not executed\n");
     /* printf("Multi-line comment: not executed\n"); */
     printf("// inside a string, so it is printed\n");

     return 0;
}
