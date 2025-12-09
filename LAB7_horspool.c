#include <stdio.h>
#include <string.h>
const int MAX = 256;

// Generate shift table for pattern
void fnGenShiftTable(char p[], int t[]) {
    int m = strlen(p);
    // Initialize all shifts to pattern length
    for (int i = 0; i < MAX; i++) t[i] = m;
    
    // Update shifts for characters in pattern (except last)
    for (int j = 0; j < m - 1; j++) {
        t[p[j]] = m - 1 - j;
    }
}

// Horspool string matching
int fnHorspool(char s[], char p[], int t[]) {
    int n = strlen(s);
    int m = strlen(p);
    int i = m - 1;
    
    while (i < n) {
        int k = 0;
        // Compare pattern from right to left
        while (k < m && p[m - 1 - k] == s[i - k]) {
            k++;
        }
        if (k == m) return i - m + 1; // Match found
        else i += t[s[i]]; // Shift using table
    }
    return -1; // No match
}

// Helper function to remove newline character from fgets input
void removeNewline(char str[]) {
    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

int main() {
    char text[MAX], pattern[MAX];
    int shiftTable[MAX], found;
    
    printf("Enter source string: ");
    fgets(text, MAX, stdin);
    removeNewline(text);
    
    printf("Enter pattern string: ");
    fgets(pattern, MAX, stdin);
    removeNewline(pattern);
    
    fnGenShiftTable(pattern, shiftTable);
    found = fnHorspool(text, pattern, shiftTable);
    
    if (found == -1) 
        printf("Pattern not found.\n");
    else 
        printf("Pattern found at position: %d\n", found + 1);
    
    return 0;
}