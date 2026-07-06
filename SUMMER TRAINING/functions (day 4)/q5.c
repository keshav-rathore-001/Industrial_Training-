#include <stdio.h>

// Function to calculate power
long long power(int base, int exp) {
    long long result = 1;
    int i;
    
    if (exp < 0) {
        return -1;
    }
    
    for (i = 1; i <= exp; i++) {
        result = result * base;
    }
    
    return result;
}

int main() {
    int base, exp;
    
    printf("Enter base number: ");
    scanf("%d", &base);
    
    printf("Enter exponent: ");
    scanf("%d", &exp);
    
    if (exp < 0) {
        printf("Negative exponent not supported\n");
    } else {
        printf("%d ^ %d = %lld\n", base, exp, power(base, exp));
    }
    
    return 0;
}