#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int freq1[26] = {0}, freq2[26] = {0};
    int i, isAnagram = 1;
    
    printf("Enter first string: ");
    gets(str1);
    
    printf("Enter second string: ");
    gets(str2);
    
    // Length check
    if (strlen(str1) != strlen(str2)) {
        printf("Strings are NOT Anagram\n");
        return 0;
    }
    
    // Count frequency of each letter
    for (i = 0; str1[i] != '\0'; i++) {
        freq1[str1[i] - 'a']++;
    }
    
    for (i = 0; str2[i] != '\0'; i++) {
        freq2[str2[i] - 'a']++;
    }
    
    // Compare frequencies
    for (i = 0; i < 26; i++) {
        if (freq1[i] != freq2[i]) {
            isAnagram = 0;
            break;
        }
    }
    
    if (isAnagram == 1) {
        printf("Strings ARE Anagram\n");
    } else {
        printf("Strings are NOT Anagram\n");
    }
    
    return 0;
}