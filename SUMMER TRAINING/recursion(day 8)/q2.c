#include <stdio.h>

// Recursive function to display 1 to n
void display(int n) {
    // Base case
    if (n == 0) {
        return;
    }
    
    // Recursive call first (for 1 to n order)
    display(n - 1);
    
    // Print current number
    printf("%d ", n);
}

int main() {
    int n;
    
    printf("Enter a number: ");
    scanf("%d", &n);
    
    printf("Numbers from 1 to %d: ", n);
    display(n);
    printf("\n");
    
    return 0;
}