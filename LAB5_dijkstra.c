#include <stdio.h>
#include <stdlib.h>
#define INF 999

void dijkstra(int cost[][100], int dist[], int n, int v) {
    int i, u, w, count, min;
    int flag[100] = {0};
    
    // Initialize distances and flags
    for (i = 1; i <= n; i++) {
        flag[i] = 0;
        dist[i] = cost[v][i];
    }
    
    flag[v] = 1;
    dist[v] = 0;
    count = 2;
    
    while (count <= n) {
        // Find vertex with minimum distance
        min = INF;
        for (i = 1; i <= n; i++) {
            if (dist[i] < min && !flag[i]) {
                min = dist[i];
                u = i;
            }
        }
        flag[u] = 1;
        count++;
        
        // Update distances of adjacent vertices
        for (w = 1; w <= n; w++) {
            if (dist[u] + cost[u][w] < dist[w] && !flag[w]) {
                dist[w] = dist[u] + cost[u][w];
            }
        }
    }
}

int main() {
    int n, source, i, j;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    
    int cost[100][100], dist[100];
    printf("Enter cost matrix (0 for no edge):\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0) cost[i][j] = INF;
        }
    }
    
    printf("Enter source vertex: ");
    scanf("%d", &source);
    
    dijkstra(cost, dist, n, source);
    
    printf("Shortest paths from vertex %d:\n", source);
    for (i = 1; i <= n; i++) {
        if (i != source) printf("%d -> %d: %d\n", source, i, dist[i]);
    }
    
    return 0;
}