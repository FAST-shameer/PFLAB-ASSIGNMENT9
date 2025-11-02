#include <stdio.h>

float itemTotal(int qty, float price) {
    return qty * price;
}

int main() {
    char name[50], itemName[50];
    int n, qty;
    float price, total = 0;

    printf("Enter customer name: ");
    scanf("%s", name);
    printf("Enter number of items: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter item %d name: ", i + 1);
        scanf("%s", itemName);
        printf("Quantity: ");
        scanf("%d", &qty);
        printf("Price per unit: ");
        scanf("%f", &price);

        total += itemTotal(qty, price);
    }

    printf("\nTotal bill for %s = %.2f\n", name, total);
    return 0;
}
