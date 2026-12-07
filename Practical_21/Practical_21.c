#include <stdio.h>

extern int counter;                  /* extern: defined below */

void demo(void)
{
    auto int a = 0;          /* auto: new on every call */
    static int s = 0;        /* static: value kept between calls */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main(void)
{
    register int i;                  /* register: kept in a CPU register */

     printf("Calling demo() three times:\n");
     for (i = 1; i <= 3; i++)
         demo();

     printf("\nextern counter = %d\n", counter);
     counter = counter + 10;
     printf("counter after change = %d\n", counter);
     return 0;
}

int counter = 50;                    /* definition of counter */
