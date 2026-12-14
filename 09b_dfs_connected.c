#include <stdio.h>
#include <stdlib.h>
#define MAX 20

int adj[MAX][MAX], visited[MAX], n;

int readInt(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}

void dfs(int u) {
    visited[u] = 1;
    for (int v = 0; v < n; v++)
        if (adj[u][v] && !visited[v]) dfs(v);
}

int main(void) {
    printf("Number of vertices (max %d): ", MAX);
    n = readInt();
    if (n < 1 || n > MAX) return 1;

    printf("Enter adjacency matrix of an undirected graph:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) adj[i][j] = readInt();

    dfs(0);
    for (int i = 0; i < n; i++)
        if (!visited[i]) {
            printf("Graph is NOT connected\n");
            return 0;
        }
    printf("Graph is connected\n");
    return 0;
}
