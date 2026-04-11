#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

// Function to trim the list (approximation step)
int trim(int list[], int size, float delta) {
    int newSize = 1;
    for (int i = 1; i < size; i++) {
        if (list[i] > list[newSize - 1] * (1 + delta)) {
            list[newSize++] = list[i];
        }
    }
    return newSize;
}

// Function to merge two sorted lists
int merge(int L1[], int size1, int L2[], int size2, int result[]) {
    int i = 0, j = 0, k = 0;

    while (i < size1 && j < size2) {
        if (L1[i] < L2[j])
            result[k++] = L1[i++];
        else
            result[k++] = L2[j++];
    }

    while (i < size1)
        result[k++] = L1[i++];

    while (j < size2)
        result[k++] = L2[j++];

    return k;
}

// Remove duplicates
int removeDuplicates(int list[], int size) {
    int j = 0;
    for (int i = 1; i < size; i++) {
        if (list[i] != list[j]) {
            list[++j] = list[i];
        }
    }
    return j + 1;
}

int main() {
    int n, S;
    float epsilon;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter target sum: ");
    scanf("%d", &S);

    printf("Enter approximation factor (epsilon, e.g. 0.2): ");
    scanf("%f", &epsilon);

    int L[MAX] = {0}; // initial list
    int size = 1;

    for (int i = 0; i < n; i++) {
        int temp[MAX];
        int tempSize = 0;

        // Add arr[i] to each element of L
        for (int j = 0; j < size; j++) {
            temp[tempSize++] = L[j] + arr[i];
        }

        // Merge L and temp
        int merged[MAX];
        int mergedSize = merge(L, size, temp, tempSize, merged);

        // Remove duplicates
        mergedSize = removeDuplicates(merged, mergedSize);

        // Trim list
        float delta = epsilon / (2 * n);
        mergedSize = trim(merged, mergedSize, delta);

        // Remove elements > S
        int newSize = 0;
        for (int j = 0; j < mergedSize; j++) {
            if (merged[j] <= S) {
                L[newSize++] = merged[j];
            }
        }
        size = newSize;
    }

    // Find maximum sum ≤ S
    int result = 0;
    for (int i = 0; i < size; i++) {
        if (L[i] > result)
            result = L[i];
    }

    printf("Approximate subset sum: %d\n", result);
printf("Programmed by Roshan Yadav CSIT-13/080\n");
    return 0;
}