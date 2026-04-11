#include <stdio.h>

// Function to find modular inverse using brute force
int modInverse(int a, int m) {
    a = a % m;
    for (int x = 1; x < m; x++) {
        if ((a * x) % m == 1)
            return x;
    }
    return 1;
}

int main() {
    int n;

    printf("Enter number of equations: ");
    scanf("%d", &n);

    int num[n], rem[n];

    printf("Enter moduli (pairwise coprime): ");
    for (int i = 0; i < n; i++)
        scanf("%d", &num[i]);

    printf("Enter remainders: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &rem[i]);

    int prod = 1;

    // Calculate product of all moduli
    for (int i = 0; i < n; i++)
        prod *= num[i];

    int result = 0;

    for (int i = 0; i < n; i++) {
        int pp = prod / num[i];              // partial product
        int inv = modInverse(pp, num[i]);    // modular inverse

        result += rem[i] * inv * pp;
    }

    printf("The solution is x = %d\n", result % prod);
printf("Programmed by Roshan Yadav CSIT-13/080\n");
    return 0;
}