#include <stdio.h>

int main() {
    int n, i, sum = 0;
    
    printf("Enter a number: ");
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++) {
        sum = sum + i;
    }
    
    printf("Sum of 1 to %d = %d\n", n, sum);
    return 0;
}