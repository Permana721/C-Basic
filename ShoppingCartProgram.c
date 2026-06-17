#include <stdio.h>
#include <string.h>

int main() {
    char items[30] = "";
    float price = 0.0f;
    int quantity = 0;
    float total = 0.0f;

    printf("What item would you like to buy?: ");
    fgets(items, sizeof(items), stdin);
    items[strlen(items) - 1] = '\0';

    printf("what is the price for each?: ");
    scanf(" %f", &price);

    printf("How many would you like?: ");
    scanf("%d", &quantity);

    total = price * quantity;
    printf("You have bought %d %s\n", quantity, items);
    printf("The total is: Rp%.3f\n", total);

    return 0;
}