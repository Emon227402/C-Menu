#include <stdio.h>

// Define a structure to hold menu item data
struct MenuItem {
    int id;
    char name[50];
    float price;
};

int main() {
    // Initialize an array of menu items
    struct MenuItem menu[] = {
        {1, "Classic Burger", 12.50},
        {2, "Margherita Pizza", 15.00},
        {3, "Caesar Salad", 9.75},
        {4, "Chocolate Lava Cake", 6.50},
        {5, "Iced Americano", 3.25}
    };

    int menuSize = sizeof(menu) / sizeof(menu[0]);
    int choice;

    printf("--- Welcome to the Gemini Bistro ---\n");
    printf("ID\tItem\t\t\tPrice\n");
    printf("------------------------------------\n");

    // Loop through the array to display the menu
    for (int i = 0; i < menuSize; i++) {
        printf("%d\t%-20s $%.2f\n", menu[i].id, menu[i].name, menu[i].price);
    }

    printf("------------------------------------\n");
    printf("Enter the ID of the item you'd like to order (0 to exit): ");
    scanf("%d", &choice);

    if (choice > 0 && choice <= menuSize) {
        printf("\nExcellent choice! We are preparing your %s.\n", menu[choice - 1].name);
        printf("That will be $%.2f plus tax.\n", menu[choice - 1].price);
    } else {
        printf("\nThank you for visiting! Have a great day.\n");
    }

    return 0;
}
