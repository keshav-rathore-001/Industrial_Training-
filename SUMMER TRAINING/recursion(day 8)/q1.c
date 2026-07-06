#include <stdio.h>

// Recursive function for factorial
int factorial(int n) {
    // Base case
    if (n == 0 || n == 1) {
        return 1;
    }
    // Recursive case
    return n * factorial(n - 1);
}

int main() {
    int n;
    
    printf("Enter a number: ");
    scanf("%d", &n);
    
    if (n < 0) {
        printf("Factorial not possible for negative number\n");
    } else {
        printf("Factorial of %d = %d\n", n, factorial(n));
    }
    
    return 0;
}