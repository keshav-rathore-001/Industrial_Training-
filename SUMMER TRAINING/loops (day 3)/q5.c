#include <stdio.h>

int main() {
    int n, count = 0;
    
    printf("Enter a number: ");
    scanf("%d", &n);
    
    int original = n;
    
    // Handle negative numbers
    if (n < 0) {
        n = -n;
    }
    
    while (n != 0) {
        n = n / 10;
        count++;
    }
    
    printf("Number of digits in %d = %d\n", original, count);
    return 0;
}