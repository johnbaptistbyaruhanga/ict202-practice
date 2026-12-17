#include <stdio.h>
#define PRICE 6000

int main()
{
    int kilograms, cash, cost, change;

    printf("Enter the number of kilograms: ");
    scanf("%d", &kilograms);

    printf("Enter the cash paid: ");
    scanf("%d", &cash);

    cost = kilograms * PRICE;
    change = cash - cost;

    printf("COST: %d", cost);
    printf("CHANGE: %d", change);

    return 0;
}