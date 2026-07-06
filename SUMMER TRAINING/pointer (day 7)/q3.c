#include <stdio.h>

int main() {
    int n, i, sum = 0;
    
    printf("Enter size of array: ");
    scanf("%d", &n);
    
    int arr[n];
    int *ptr = arr;
    
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }
    
    // Sum using pointer
    for (i = 0; i < n; i++) {
        sum = sum + *(ptr + i);
    }
    
    printf("Sum of array = %d\n", sum);
    return 0;
}