#include <stdio.h>

int main() {

    char operator;
    int num1, num2, result;

    printf("Enter any operator (+, -, *, /, %): ");
    scanf("%c", &operator);

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    switch (operator) {

        case '+':
            result = num1 + num2;
            printf("Result = %d\n", result);
            break;

        case '-':
            result = num1 - num2;
            printf("Result = %d\n", result);
            break;

        case '*':
            result = num1 * num2;
            printf("Result = %d\n", result);
            break;

        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                result = num1 / num2;
                printf("Result = %d\n", result);
            }
            break;

	 case '%':
            result = num1 % num2;
            printf("Result = %d\n", result);
            break;

        default:
            printf("Invalid operator! Please use +, -, *, /, or %.\n");
            break;
    }

    return 0;
}
