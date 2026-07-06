#include <stdio.h>

int main() {
    float a, b, result;
    char op;
    
    printf("Enter first number: ");
    scanf("%f", &a);
    
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);
    
    printf("Enter second number: ");
    scanf("%f", &b);
    
    if (op == '+') {
        result = a + b;
        printf("Result = %.2f\n", result);
    } else if (op == '-') {
        result = a - b;
        printf("Result = %.2f\n", result);
    } else if (op == '*') {
        result = a * b;
        printf("Result = %.2f\n", result);
    } else if (op == '/') {
        if (b == 0) {
            printf("Error! Division by zero\n");
        } else {
            result = a / b;
            printf("Result = %.2f\n", result);
        }
    } else {
        printf("Invalid operator!\n");
    }
    
    return 0;
}