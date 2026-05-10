#include <stdio.h>
#include <string.h>

#define SIZE 10

struct Item {
    char name[50];
    float price;
    int quantity;
};

struct Item cart[SIZE];
int itemCount = 0;

void addItem(char name[], float price, int quantity) {
    strcpy(cart[itemCount].name, name);
    cart[itemCount].price = price;
    cart[itemCount].quantity = quantity;
    itemCount++;

    printf("Item added successfully!\n");
}

void displayCart() {
    float total = 0;

    printf("===== CART ITEMS =====\n");

    for(int i = 0; i < itemCount; i++) {
        float itemTotal = cart[i].price * cart[i].quantity;

        printf("%s\n  Quantity: %d\n | Total: Rs. %.2f\n",
               cart[i].name,
               cart[i].quantity,
               itemTotal);

        total += itemTotal;
    }

    float discount = 0;

    if(total > 500) {
        discount = total * 0.05;
    }

    printf("total: Rs. %.2f", total);
    printf("Discount: Rs. %.2f", discount);
    printf("Final Amount: Rs. %.2f", total - discount);
}   
int main() {

    int choice;
    char name[50];
    float price;
    int quantity;

    while(1) {
        printf("===== SMART GROCERY CART =====\n");
        printf("1. Add Item\n");
        printf("2. View Cart\n");
        printf("3. Exit\n");
        printf("Enter choice: \n");
        scanf("%d", &choice);

        switch(choice) {
             case 1:
                printf("Enter item name: ");
                scanf("%s", name);

                printf("Enter price: ");
                scanf("%f", &price);

                printf("Enter quantity: ");
                scanf("%d", &quantity);

                addItem(name, price, quantity);
                break;

            case 2:
                displayCart();
                break;

            case 3:
                printf("Exiting...");
                return 0;

            default:
                printf("Invalid choice!");
        }
    }
}