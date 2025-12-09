#include <stdio.h>
#include <conio.h>

int temp[10], k = 0;

// Kahn's Algorithm for Topological Sort
void sort(int a[][10], int id[], int n) {
    int i, j;
    for (i = 1; i <= n; i++) {
        if (id[i] == 0) {  // Vertex with no incoming edges
            id[i] = -1;    // Mark as visited
            temp[++k] = i; // Add to result
            // Reduce indegree of adjacent vertices
            for (j = 1; j <= n; j++) {
                if (a[i][j] == 1 && id[j] != -1) {
                    id[j]--;
                }
            }
            i = 0; // Restart loop to find new zero-indegree vertices
        }
    }
}

void main() {
    int a[10][10], id[10], n, i, j;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);
    
    // Initialize indegree array
    for (i = 1; i <= n; i++) id[i] = 0;
    
    printf("Enter adjacency matrix:\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 1) id[j]++; // Calculate indegree
        }
    }
    
    sort(a, id, n);
    
    if (k != n) {
        printf("Topological ordering not possible (cycle detected)\n");
    } else {
        printf("Topological ordering: ");
        for (i = 1; i <= k; i++) printf("%d ", temp[i]);
    }
    getch();
}