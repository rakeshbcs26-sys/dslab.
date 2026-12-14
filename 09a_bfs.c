#include <stdio.h>
#include <stdlib.h>
#define MAX 20

int readInt(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}

int main(void) {
    int adj[MAX][MAX], visited[MAX] = {0}, q[MAX], front = 0, rear = 0;

    printf("Number of vertices (max %d): ", MAX);
    int n = readInt();
    if (n < 1 || n > MAX) return 1;

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) adj[i][j] = readInt();

    printf("Start vertex (0 to %d): ", n - 1);
    int start = readInt();
    if (start < 0 || start >= n) return 1;

    visited[start] = 1;
    q[rear++] = start;
    printf("BFS order: ");
    while (front < rear) {
        int u = q[front++];
        printf("%d ", u);
        for (int v = 0; v < n; v++)
            if (adj[u][v] && !visited[v]) {
                visited[v] = 1;
                q[rear++] = v;
            }
    }
    printf("\n");
    return 0;
}
