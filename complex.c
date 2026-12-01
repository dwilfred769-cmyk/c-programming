#include <stdio.h>

int main() {
    int a, b;
    char operator;

    printf("Enter first number: ");
    scanf("%d", &a); 

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);

    printf("Enter second number:");
    scanf("%d",&b);
    
    if (operator == '+') {
    printf("Answer: %d\n", a + b);
}
    
    else if (operator == '-') {
        printf("Answer: %d\n", a - b);
    }
    if (operator == '*') {
    printf("Answer: %d\n", a * b);
}

    else if (operator == '/') {
        if (b != 0) {
            printf("Answer: %d\n", a / b);
        } else {
            printf("Error: Division by zero is not allowed.\n");
        }
    } else {
        printf("Error: Invalid operator.\n");
    }
    return 0;
}





#include <stdio.h>

int main() {
    int i;

    for (i = 1; i <= 100; i++) {
        printf("%d\n", i);
    }

    return 0;
}
