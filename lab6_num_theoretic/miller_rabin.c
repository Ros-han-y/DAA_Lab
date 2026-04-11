#include <stdio.h>
#include <stdlib.h>

// Function to perform modular exponentiation (a^d % n)
long long power(long long a, long long d, long long n) {
    long long result = 1;
    a = a % n;

    while (d > 0) {
        if (d % 2 == 1)
            result = (result * a) % n;

        a = (a * a) % n;
        d = d / 2;
    }
    return result;
}

// Miller-Rabin test for one iteration
int millerTest(long long d, long long n) {
    long long a = 2 + rand() % (n - 4);
    long long x = power(a, d, n);

    if (x == 1 || x == n - 1)
        return 1;

    while (d != n - 1) {
        x = (x * x) % n;
        d *= 2;

        if (x == 1)
            return 0;
        if (x == n - 1)
            return 1;
    }
    return 0;
}

// Main function to check prime
int isPrime(long long n, int k) {
    if (n <= 1 || n == 4)
        return 0;
    if (n <= 3)
        return 1;

    long long d = n - 1;
    while (d % 2 == 0)
        d /= 2;

    for (int i = 0; i < k; i++) {
        if (!millerTest(d, n))
            return 0;
    }
    return 1;
}

int main() {
    long long n;
    int k;

    printf("Enter number to test: ");
    scanf("%lld", &n);

    printf("Enter number of iterations: ");
    scanf("%d", &k);

    if (isPrime(n, k))
        printf("%lld is probably prime.\n", n);
    else
        printf("%lld is composite.\n", n);
printf("Programmed by Roshan Yadav CSIT-13/080\n");
    return 0;
}