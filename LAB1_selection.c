#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to perform Selection Sort
void selectionSort(int arr[], int n) {
    int i, j, min_idx;
    // Traverse through all array elements
    for (i = 0; i < n-1; i++) {
        min_idx = i; // Assume current element is minimum
        // Find the minimum element in unsorted part
        for (j = i+1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j; // Update min index if smaller found
            }
        }
        // Swap the found minimum with the current element
        int temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }
}

// Generate random numbers between 0 and 9999
void generateRandomNumbers(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 10000;
    }
}

int main() {
    int n, arr[10000];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    if (n <= 5000) {
        printf("Please enter a value greater than 5000\n");
        return 1;
    }
    
    generateRandomNumbers(arr, n);
    
    // Start time measurement
    clock_t start = clock();
    selectionSort(arr, n);
    clock_t end = clock();
    
    // Calculate time taken
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Time taken to sort %d elements: %f seconds\n", n, time_taken);
    
    return 0;
}