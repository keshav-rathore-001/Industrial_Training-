#include <stdio.h>

// Recursive function for power
int power(int base, int exp) {
    // Base case
    if (exp == 0) {
        return 1;
    }
    
    // Recursive case
    return base * power(base, exp - 1);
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
        printf("%d ^ %d = %d\n", base, exp, power(base, exp));
    }
    
    return 0;
}