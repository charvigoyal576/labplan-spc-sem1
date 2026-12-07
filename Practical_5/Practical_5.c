#include <stdio.h>

#define PI 3.14159                      /* constant using #define */
int globalCount = 10;                   /* global: visible in whole file */

int main(void)
{
    int studentAge = 19;        /* camelCase name */
    float total_marks = 245.5f; /* snake_case name */
    char grade = 'A';
    const int MAX_MARKS = 300; /* constant using const */
    int globalCount = 99;       /* local hides the global one */

     printf("studentAge = %d\n", studentAge);
     printf("total_marks = %.1f\n", total_marks);
     printf("grade       = %c\n", grade);
     printf("MAX_MARKS   = %d\n", MAX_MARKS);
     printf("PI          = %.5f\n", PI);
     printf("globalCount (local) = %d\n", globalCount);

     {
          int blockVar = 5;       /* block scope: only inside { } */
          printf("blockVar (inside block) = %d\n", blockVar);
     }
     /* printf("%d", blockVar); -> error: undeclared */
     return 0;
}
