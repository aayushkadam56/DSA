#include <stdio.h>
#define MAX 100

int visited[MAX];

void dfs(int adj[MAX][MAX], int n, int vertex) {
    visited[vertex] = 1;
    printf("%d ", vertex);
 int i;
    for ( i = 0; i < n; i++) {
        if (adj[vertex][i] == 1 && !visited[i]) {
            dfs(adj, n, i);
        }
    }
}

int main() {
    int n,i,j, adj[MAX][MAX], start;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");
    for ( i = 0; i < n; i++) {
        for ( j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter the starting vertex: ");
    scanf("%d", &start);

    for ( i = 0; i < n; i++) {
        visited[i] = 0;
    }

    printf("DFS traversal: ");
    dfs(adj, n, start);
    printf("\n");

    return 0;
}
