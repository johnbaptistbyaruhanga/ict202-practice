#include<stdio.h>
int main(void)
{
    int num1, num2, sum, difference, product, reminder;
    float quotient;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number ");
    scanf("%d", &num2);

    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    reminder = num1 % num2;
    quotient = (float) num1 / num2;

    printf("%d + %d = %d\n", num1, num2, sum);
    printf("%d - %d = %d\n", num1, num2, difference);
    printf("%d * %d = %d\n", num1, num2, product);
    printf("%d %% %d = %d\n", num1, num2, reminder);
    printf("%d / %d = %.1f\n", num1, num2, quotient);

    return 0;
}