#include <stdio.h>
#include <time.h>
#include <stdlib.h>

// Merge two sorted subarrays b[] and c[] into a[]
int merge(int b[], int c[], int a[], int p, int q, int n) {
    int i = 0, j = 0, k = 0;
    while (i < p && j < q) {
        if (b[i] <= c[j]) {
            a[k++] = b[i++];
        } else {
            a[k++] = c[j++];
        }
    }
    // Copy remaining elements
    while (i < p) a[k++] = b[i++];
    while (j < q) a[k++] = c[j++];
}

// Recursive Merge Sort
int mergesort(int a[], int n) {
    if (n > 1) {
        int b[n/2], c[n - n/2];
        // Split array into two halves
        for (int i = 0; i < n/2; i++) b[i] = a[i];
        for (int i = n/2, j = 0; i < n; i++, j++) c[j] = a[i];
        
        mergesort(b, n/2);
        mergesort(c, n - n/2);
        merge(b, c, a, n/2, n - n/2, n);
    }
}

int main() {
    int n, a[100000];
    clock_t t;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    // Generate random numbers
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 1000;
    }
    
    // Measure time
    t = clock();
    mergesort(a, n);
    t = clock() - t;
    double time_taken = ((double)t) / CLOCKS_PER_SEC;
    
    printf("Time taken: %f seconds\n", time_taken);
    return 0;
}