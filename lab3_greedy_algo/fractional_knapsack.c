#include <stdio.h>

struct Item {
    int weight;
    int profit;
    float ratio;
};

// Function to sort items by ratio (descending)
void sort(struct Item arr[], int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(arr[i].ratio < arr[j].ratio) {
                struct Item temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int main() {
    int n;
    float capacity, totalProfit = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item arr[n];

    for(int i = 0; i < n; i++) {
        printf("Enter weight and profit of item %d: ", i+1);
        scanf("%d %d", &arr[i].weight, &arr[i].profit);
        arr[i].ratio = (float)arr[i].profit / arr[i].weight;
    }

    printf("Enter knapsack capacity: ");
    scanf("%f", &capacity);

    sort(arr, n);

    for(int i = 0; i < n; i++) {
        if(capacity >= arr[i].weight) {
            totalProfit += arr[i].profit;
            capacity -= arr[i].weight;
        } else {
            totalProfit += arr[i].ratio * capacity;
            break;
        }
    }

    printf("Maximum Profit = %.2f\n", totalProfit);
printf("Program by: Roshan Yadav CSIT 13/080\n");
    return 0;
}