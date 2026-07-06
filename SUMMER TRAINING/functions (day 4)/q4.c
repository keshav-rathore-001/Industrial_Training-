#include <stdio.h>

// Function to calculate factorial
long long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    
    long long fact = 1;
    int i;
    
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    
    return fact;
}

int main() {
    int n;
    
    printf("Enter a number: ");
    scanf("%d", &n);
    
    if (n < 0) {
        printf("Factorial not possible for negative number\n");
    } else {
        printf("Factorial of %d = %lld\n", n, factorial(n));
    }
    
    return 0;
}