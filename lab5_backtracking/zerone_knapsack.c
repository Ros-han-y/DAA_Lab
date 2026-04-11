#include <stdio.h>

#define MAX 20

int n, W;
int weight[MAX], profit[MAX];
int maxProfit = 0;

// Function for backtracking
void knapsack(int i, int currentWeight, int currentProfit) {

    // If weight exceeds capacity, stop
    if (currentWeight > W)
        return;

    // Update maximum profit
    if (currentProfit > maxProfit)
        maxProfit = currentProfit;

    // If all items are considered
    if (i == n)
        return;

    // Include current item
    knapsack(i + 1,
             currentWeight + weight[i],
             currentProfit + profit[i]);

    // Exclude current item
    knapsack(i + 1,
             currentWeight,
             currentProfit);
}

int main() {
    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter weights: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &weight[i]);

    printf("Enter profits: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &profit[i]);

    printf("Enter capacity of knapsack: ");
    scanf("%d", &W);

    knapsack(0, 0, 0);

    printf("Maximum profit = %d\n", maxProfit);
printf("Programmed by Roshan Yadav CSIT-13/080\n");
    return 0;
}