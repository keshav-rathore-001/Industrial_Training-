#include <stdio.h>

// Function to find maximum
int max(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int a, b, result;
    
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    
    result = max(a, b);
    
    printf("Maximum = %d\n", result);
    return 0;
}