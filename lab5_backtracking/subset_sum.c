#include <stdio.h>

int set[100], subset[100];
int n;

// Function to print current subset
void printSubset(int size) {
    printf("{ ");
    for (int i = 0; i < size; i++) {
        printf("%d ", subset[i]);
    }
    printf("}\n");
}

// Backtracking function
void generateSubsets(int index, int subsetSize) {
    if (index == n) {
        printSubset(subsetSize);
        return;
    }

    // Include current element
    subset[subsetSize] = set[index];
    generateSubsets(index + 1, subsetSize + 1);

    // Exclude current element
    generateSubsets(index + 1, subsetSize);
}

int main() {
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &set[i]);
    }

    printf("All subsets are:\n");
    generateSubsets(0, 0);
printf("Programmed by Roshan Yadav CSIT-13/080\n");
    return 0;
}