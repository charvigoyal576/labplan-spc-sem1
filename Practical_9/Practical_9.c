#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, b, c, p;
    float V, S, T, H;

     printf("Enter u, a, t, b, c, p: ");
     scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

     V = u + a * t;                           /* (i)   V = u + at */
     S = u * t + 0.5f * a * t * t;            /* (ii) S = ut + 1/2 at^2 */
     T = 2 * a + sqrt(b) + 9 * c;             /* (iii) T = 2a+sqrt(b)+9c */
     H = sqrt(b * b + p * p);                 /* (iv) H = sqrt(b^2+p^2) */

     printf("V = u + at            = %.2f\n", V);
     printf("S = ut + 1/2at^2      = %.2f\n", S);
     printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);
     printf("H = sqrt(b^2 + p^2)   = %.2f\n", H);
     return 0;
}
