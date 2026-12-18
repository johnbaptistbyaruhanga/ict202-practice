#include<stdio.h>
int main(void)
{
    int x = 6;
    int y = --x * 3; //first increments x and then multiplies by 3

    printf("value of x: %d\n", x);
    printf("value of y: %d\n", y);

    return 0;
}