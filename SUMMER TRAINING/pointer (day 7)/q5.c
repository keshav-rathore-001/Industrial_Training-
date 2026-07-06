#include <stdio.h>

int main() {
    int n, i;
    
    printf("Enter size of array: ");
    scanf("%d", &n);
    
    int arr[n];
    int *ptr = arr;
    
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }
    
    // Traversing using pointer
    printf("\nArray elements using pointer:\n");
    for (i = 0; i < n; i++) {
        printf("Address: %p  Value: %d\n", 
                (ptr + i), *(ptr + i));
    }
    
    return 0;
}