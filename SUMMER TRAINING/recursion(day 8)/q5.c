#include <stdio.h>
#include <string.h>

// Recursive function to reverse string
void reverse(char *str, int start, int end) {
    // Base case
    if (start >= end) {
        return;
    }
    
    // Swap characters
    char temp = str[start];
    str[start] = str[end];
    str[end] = temp;
    
    // Recursive call
    reverse(str, start + 1, end - 1);
}

int main() {
    char str[100];
    
    printf("Enter a string: ");
    gets(str);
    
    printf("Original string: %s\n", str);
    
    int len = strlen(str);
    
    reverse(str, 0, len - 1);
    
    printf("Reversed string: %s\n", str);
    
    return 0;
}