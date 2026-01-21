#include <stdio.h>
int main() {
    
    //Shopping cart program

   char item[20] = "";
    float price = 0.0;
    int quantity = 0;
    char currency = '$';
    float total = 0.0;

    printf("Enter the name of the item: ");
    fgets(item, sizeof(item), stdin);

    printf("What is the price for each item? ");
    scanf("%f", &price);

    printf("How many items do you want to buy? ");
    scanf("%d", &quantity);

    total = price * quantity;

    printf("You bought %c%.2f worth of %s", currency, total, item);

    return 0;
}