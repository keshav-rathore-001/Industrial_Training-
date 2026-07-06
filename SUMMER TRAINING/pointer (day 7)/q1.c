#include <stdio.h>

int main() {
    int a = 10;
    float b = 3.14;
    char c = 'X';
    
    // Pointers
    int *p1 = &a;
    float *p2 = &b;
    char *p3 = &c;
    
    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", p1);
    
    printf("\nValue of b = %.2f\n", b);
    printf("Address of b = %p\n", p2);
    
    printf("\nValue of c = %c\n", c);
    printf("Address of c = %p\n", p3);
    
    return 0;
}