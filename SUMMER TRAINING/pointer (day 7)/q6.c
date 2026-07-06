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
    
    // Original array
    printf("\nOriginal array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
    
    // Reversing using pointer
    int *start = ptr;
    int *end = ptr + n - 1;
    int temp;
    
    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    
    // Reversed array
    printf("\nReversed array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
    
    printf("\n");
    return 0;
}