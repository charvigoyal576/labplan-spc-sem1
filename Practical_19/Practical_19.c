#include <stdio.h>

int isPrime(int n)               /* returns 1 if n is prime, else 0 */
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void printPrimes(int low, int high)              /* primes in [low, high] */
{
    int n;
    for (n = low; n <= high; n++)
        if (isPrime(n))
            printf("%d ", n);
    printf("\n");
}

int main(void)
{
    int low, high;

    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d: ", low, high);
    printPrimes(low, high);
    return 0;
}
