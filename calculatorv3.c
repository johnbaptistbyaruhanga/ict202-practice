#include <stdio.h>

int main(void)
{
    float num1, num2, result;
    int option;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("OPERATIONS AVAILABLE\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("4. Divide\n");
    printf("ENTER OPTION HERE: ");
    scanf("%d", &option);

    switch (option)
    {
    case 1:
        result = num1 + num2;
        printf("Result: %.1f\n", result);
        break;
    case 2:
        result = num1 - num2;
        printf("Result: %.1f\n", result);
        break;
    case 3:
        result = num1 * num2;
        printf("Result: %.1f\n", result);
        break;
    case 4:
        if (num2 == 0)
        {
            printf("Cannot divide by zero.\n");
            return 1;
        }
        result = num1 / num2;
        printf("Result: %.1f\n", result);
        break;
    
    default:
        printf("Invalid option.\n");
        return 1;
    }
    return 0;
}