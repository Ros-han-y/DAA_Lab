#include <stdio.h>
#include <limits.h>
#define MAX 50
void matrixChainOrder(int p[], int n)
{
    int m[MAX][MAX];
    int i, j, k, L, q;
    for (i = 1; i < n; i++){
        m[i][i] = 0;
    }
    for (L = 2; L < n; L++)
    {
        for (i = 1; i < n - L + 1; i++)
        {
            j = i + L - 1;
            m[i][j] = INT_MAX;
            for (k = i; k <= j - 1; k++)
            {
                q = m[i][k] + m[k + 1][j] + p[i - 1] * p[k] * p[j];
                if (q < m[i][j])
                    m[i][j] = q;
            }
        }
    }
    printf("\nMinimum number of scalar multiplications: %d\n", m[1][n - 1]);
}
int main()
{
    int n;
    int p[MAX];
    printf("Enter number of matrices: ");
    scanf("%d", &n);
    printf("Enter dimensions array (size %d):\n", n + 1);
    for (int i = 0; i <= n; i++){
        scanf("%d", &p[i]);
    }
    matrixChainOrder(p, n + 1);

    printf("\nProgrammed by Roshan Yadav CSIT 13/080");
    return 0;
}