#include <stdio.h>
#include <string.h>

struct Item {
    int id;
    char name[50];
    int quantity;
    float price;
};

struct Item items[100];
int count = 0;

void addItem() {
    printf("\n--- ADD ITEM ---\n");
    printf("Enter ID: ");
    scanf("%d", &items[count].id);
    printf("Enter Name: ");
    scanf("%s", items[count].name);
    printf("Enter Quantity: ");
    scanf("%d", &items[count].quantity);
    printf("Enter Price: ");
    scanf("%f", &items[count].price);
    count++;
    printf("Item added!\n");
}

void viewItems() {
    printf("\n--- ALL ITEMS ---\n");
    if (count == 0) {
        printf("No items yet!\n");
        return;
    }
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Qty: %d | Price: %.2f\n",
               items[i].id, items[i].name, items[i].quantity, items[i].price);
#include <stdio.h>
#include <string.h>

struct Item {
    int id;
    char name[50];
    int quantity;
    float price;
};

struct Item items[100];
int count = 0;

void addItem() {
    printf("\n--- ADD ITEM ---\n");
    printf("Enter ID: ");
    scanf("%d", &items[count].id);
    printf("Enter Name: ");
    scanf("%s", items[count].name);
    printf("Enter Quantity: ");
    scanf("%d", &items[count].quantity);
    printf("Enter Price: ");
    scanf("%f", &items[count].price);
    count++;
    printf("Item added!\n");
}

void viewItems() {
    printf("\n--- ALL ITEMS ---\n");
    if (count == 0) {
        printf("No items yet!\n");
        return;
    }
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Qty: %d | Price: %.2f\n",
               items[i].id, items[i].name, items[i].quantity, items[i].price);
    }
}

void searchItem() {
    int id, found = 0;
    printf("\nEnter ID to search: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (items[i].id == id) {
            printf("Found: %s | Qty: %d | Price: %.2f\n",
                   items[i].name, items[i].quantity, items[i].price);
            found = 1;
        }
    }
    if (!found) printf("Item not found!\n");
}

void deleteItem() {
    int id, found = 0;
    printf("\nEnter ID to delete: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (items[i].id == id) {
            for (int j = i; j < count - 1; j++) {
                items[j] = items[j + 1];
            }
            count--;
            found = 1;
            printf("Item deleted!\n");
            break;
        }
    }
    if (!found) printf("Item not found!\n");
}

int main() {
    int choice;
    while (1) {
        printf("\n==== INVENTORY SYSTEM ====\n");
        printf("1. Add Item\n");
        printf("2. View Items\n");
        printf("3. Search Item\n");
        printf("4. Delete Item\n");
        printf("5. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        if (choice == 1) addItem();
        else if (choice == 2) viewItems();
        else if (choice == 3) searchItem();
        else if (choice == 4) deleteItem();
        else if (choice == 5) break;
        else printf("Invalid choice!\n");
    }
    printf("Bye!\n");
    return 0;
}