#include <stdio.h>

#define MAX 10

int main() {
    int n, i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int graph[MAX][MAX];

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    int visited[MAX] = {0};

    printf("Vertex Cover (Approx): ");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (graph[i][j] == 1 && visited[i] == 0 && visited[j] == 0) {
                // Add both vertices to cover
                visited[i] = 1;
                visited[j] = 1;

                printf("%d %d ", i, j);
            }
        }
    }
printf("\nProgrammed by Roshan Yadav CSIT-13/080\n");
    return 0;
}