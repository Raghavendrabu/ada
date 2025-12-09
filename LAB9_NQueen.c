#include <stdio.h>
#include <stdlib.h>
int x[10]; // x[i] = column of queen in row i

// Check if queen can be placed at (k, i)
int place(int k, int i) {
    for (int j = 1; j <= k - 1; j++) {
        // Same column or same diagonal
        if (x[j] == i || abs(x[j] - i) == abs(j - k)) {
            return 0;
        }
    }
    return 1;
}

// Display chessboard with queens
void display(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (x[i] == j) printf("Q ");
            else printf("- ");
        }
        printf("\n");
    }
    printf("\n\n");
}

// Backtracking function to place queens
void NQueens(int k, int n) {
    for (int i = 1; i <= n; i++) {
        if (place(k, i)) {
            x[k] = i;
            if (k == n) {
                printf("Solution:\n");
                display(n);
            } else {
                NQueens(k + 1, n); // Recur for next row
            }
        }
    }
}

int main() {
    int n, k = 1;
    printf("Enter board size (N): ");
    scanf("%d", &n);
    
    if (n == 2 || n == 3) {
        printf("No solution exists for N = 2 or 3\n");
        exit(0);
    }
    
    NQueens(k, n);
    return 0;
}