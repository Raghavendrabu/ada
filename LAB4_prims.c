#include <stdio.h>

int main() {
    int mincost = 0, n, i, j, ne = 1, a, b, u, v, min;
    int cost[10][10], visited[10];
    
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    
    printf("Enter cost matrix (0 for no edge):\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0) cost[i][j] = 999; // Represent infinity
        }
    }
    
    // Initialize visited array
    for (i = 2; i <= n; i++) visited[i] = 0;
    visited[1] = 1; // Start from vertex 1
    
    while (ne < n) {
        min = 999;
        // Find minimum edge from visited to unvisited vertices
        for (i = 1; i <= n; i++) {
            for (j = 1; j <= n; j++) {
                if (cost[i][j] < min && visited[i]) {
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }
        
        if (!visited[u] || !visited[v]) {
            printf("Edge %d: (%d, %d) = %d\n", ne++, a, b, min);
            mincost += min;
            visited[v] = 1;
        }
        cost[a][b] = cost[b][a] = 999; // Mark edge as used
    }
    
    printf("Minimum cost of MST = %d\n", mincost);
    return 0;
}