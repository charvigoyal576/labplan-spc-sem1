#include <stdio.h>

long long factorial(int n)                         /* (a) factorial */
{
    long long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n)                                 /* (b) prime check */
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void swap(int *a, int *b)                          /* (c) swap using pointers */
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int n, x, y;

     printf("Enter a number: ");
     scanf("%d", &n);
     printf("Factorial of %d = %lld\n", n, factorial(n));
     if (isPrime(n))

        printf("%d is a prime number\n", n);
    else
        printf("%d is not a prime number\n", n);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);
    return 0;
}
