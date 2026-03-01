#include <stdio.h>

// Structure to store min and max
struct MinMax {
    int min;
    int max;
};

// Function using Divide and Conquer
struct MinMax findMinMax(int arr[], int low, int high) {
    struct MinMax result, left, right;
    int mid;

    // If there is only one element
    if (low == high) {
        result.min = arr[low];
        result.max = arr[low];
        return result;
    }

    // If there are two elements
    if (high == low + 1) {
        if (arr[low] < arr[high]) {
            result.min = arr[low];
            result.max = arr[high];
        } else {
            result.min = arr[high];
            result.max = arr[low];
        }
        return result;
    }

    // If more than two elements
    mid = (low + high) / 2;

    left = findMinMax(arr, low, mid);
    right = findMinMax(arr, mid + 1, high);

    // Compare minimums
    result.min = (left.min < right.min) ? left.min : right.min;

    // Compare maximums
    result.max = (left.max > right.max) ? left.max : right.max;

    return result;
}

int main() {
    int n, i;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    struct MinMax finalResult = findMinMax(arr, 0, n - 1);

    printf("Minimum element = %d\n", finalResult.min);
    printf("Maximum element = %d\n", finalResult.max);
printf("Programmed by: [Roshan Yadav Csit 13/080]\n");
    return 0;
}