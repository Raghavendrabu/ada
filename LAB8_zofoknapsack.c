#include <stdio.h>
int w[10], p[10], n;

// Helper function to return maximum of two integers
int max(int a, int b) {
    return a > b ? a : b;
}

// Recursive DP function for knapsack
int knap(int i, int m) {
    if (i == n) return (w[i] > m) ? 0 : p[i];
    if (w[i] > m) return knap(i + 1, m); // Skip item
    // Max of including or excluding item i
    return max(knap(i + 1, m), knap(i + 1, m - w[i]) + p[i]);
}

int main() {
    int m, i, max_profit;
    printf("Enter number of objects: ");
    scanf("%d", &n);
    printf("Enter knapsack capacity: ");
    scanf("%d", &m);
    
    printf("Enter profit and weight for each object:\n");
    for (i = 1; i <= n; i++) {
        scanf("%d %d", &p[i], &w[i]);
    }
    
    max_profit = knap(1, m);
    printf("Maximum profit = %d\n", max_profit);
    
    return 0;
}