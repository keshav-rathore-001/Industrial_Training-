#include <stdio.h>

int main() {
    int n, i;
    
    printf("Enter size of array: ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    int max = arr[0];
    int second = -99999;
    
    // Finding max first
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    // Finding second largest
    for (i = 0; i < n; i++) {
        if (arr[i] > second && arr[i] != max) {
            second = arr[i];
        }
    }
    
    printf("Largest element = %d\n", max);
    printf("Second Largest element = %d\n", second);
    
    return 0;
}