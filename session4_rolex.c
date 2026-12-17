
#include <stdio.h>

#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING_PRICE 200
#define Soda_PRICE 1000

int main(void)
{
    int rolex = 0, eggs = 0, takeaway = 0, soda = 0;
    int rolex_cost, egg_cost, packing, soda_cost, total;

    printf("Number of rolex: ");
    scanf("%d", &rolex);

    printf("Extra eggs: ");
    scanf("%d", &eggs);

    printf("Takeaway (1 = yes, 0 = no): ");
    scanf("%d", &takeaway);

    printf("Extra soda: ");
    scanf("%d", &soda);

    rolex_cost = rolex * ROLEX_PRICE;
    egg_cost = eggs * EGG_PRICE;
    packing = takeaway * PACKING_PRICE;
    soda_cost = soda * Soda_PRICE;

    total = rolex_cost + egg_cost + packing + soda_cost;

    printf("\nMAMA SARAH'S ROLEX\n");
    printf("------------------\n");
    printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
    printf("Eggs x %d:\t%d\n", eggs, egg_cost);
    printf("Packing:\t%d\n", packing);
    printf("Soda x %d:\t%d\n", soda, soda_cost);
    printf("TOTAL:\t\t%d\n", total);

    return 0;
}
