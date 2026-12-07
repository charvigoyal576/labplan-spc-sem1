#include <stdio.h>

int main(void)
{
    int a = 12, b = 5, c, r;

    printf("Arithmetic:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational:\n");
    printf("a == b: %d, a != b: %d\n", a == b, a != b);
    printf("a > b : %d, a < b : %d\n", a > b, a < b);
    printf("a >= b: %d, a <= b: %d\n", a >= b, a <= b);

    printf("\nLogical:\n");
    printf("(a > 0 && b > 0) : %d\n", (a > 0 && b > 0));
    printf("(a > 20 || b > 0) : %d\n", (a > 20 || b > 0));
    printf("!(a > b)          : %d\n", !(a > b));

    printf("\nAssignment:\n");
    c = a;
    c += 3; printf("c += 3 -> %d\n", c);
    c -= 2; printf("c -= 2 -> %d\n", c);
    c *= 2; printf("c *= 2 -> %d\n", c);
    c /= 5; printf("c /= 5 -> %d\n", c);
    c %= 3; printf("c %%= 3 -> %d\n", c);

    printf("\nIncrement / Decrement (i = 10):\n");
    int i = 10;
    r = i++; printf("r = i++ -> r = %d, i = %d\n", r, i);
    r = ++i; printf("r = ++i -> r = %d, i = %d\n", r, i);
    r = i--; printf("r = i-- -> r = %d, i = %d\n", r, i);

  r = --i;   printf("r = --i -> r = %d, i = %d\n", r, i);

  printf("\nBitwise (a = 1100, b = 0101):\n");
  printf("a & b = %d\n", a & b);
  printf("a | b = %d\n", a | b);
  printf("a ^ b = %d\n", a ^ b);
  printf("~a     = %d\n", ~a);
  printf("a << 1 = %d\n", a << 1);
  printf("a >> 1 = %d\n", a >> 1);
  return 0;
}
