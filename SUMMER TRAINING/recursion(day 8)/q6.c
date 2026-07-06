#include <stdio.h>
#include <string.h>

// Recursive function to check palindrome
int isPalindrome(char *str, int start, int end) {
    // Base case
    if (start >= end) {
        return 1;
    }
    
    // Check if characters match
    if (str[start] != str[end]) {
        return 0;
    }
    
    // Recursive call
    return isPalindrome(str, start + 1, end - 1);
}

int main() {
    char str[100];
    
    printf("Enter a string: ");
    gets(str);
    
    int len = strlen(str);
    
    if (isPalindrome(str, 0, len - 1)) {
        printf("%s is a Palindrome\n", str);
    } else {
        printf("%s is NOT a Palindrome\n", str);
    }
    
    return 0;
}