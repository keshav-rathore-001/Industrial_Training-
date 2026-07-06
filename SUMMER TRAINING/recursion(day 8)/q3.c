#include <stdio.h>

// Recursive function for sum of 1 to n
int sum(int n) {
    // Base case
    if (n == 0) {
        return 0;
    }
    
    // Recursive case
    return n + sum(n - 1);
}

int main() {
    int n;
    
    printf("Enter a number: ");
    scanf("%d", &n);
    
    printf("Sum of 1 to %d = %d\n", n, sum(n));
    
    return 0;
}