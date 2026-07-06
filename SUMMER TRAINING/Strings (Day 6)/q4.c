#include <stdio.h>

int main() {
    char str[100];
    int i, count = 0;
    
    printf("Enter a string: ");
    gets(str);
    
    for (i = 0; str[i] != '\0'; i++) {
        // Count word when space found
        // or last character reached
        if (str[i] == ' ' && str[i + 1] != ' ' 
            && str[i + 1] != '\0') {
            count++;
        }
    }
    
    // Add 1 for last word
    if (str[0] != '\0') {
        count++;
    }
    
    printf("Number of words = %d\n", count);
    return 0;
}