/*
Log Session a grocery store inventory where you can add, update, or remove items using a file.
Input: Add item: Milk, 2 litres, Rs.40
Output: Inventory file now includes the new item
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Item
{
    char name[50];
    char quantity[20];
    float price;
};

void addItem()
{
    FILE *fp;
    struct Item item;

    fp = fopen("inventory.txt", "a");

    printf("Enter item name: ");
    scanf("%s", item.name);

    printf("Enter quantity: ");
    scanf("%s", item.quantity);

    printf("Enter price: ");
    scanf("%f", &item.price);

    fprintf(fp,"%s %s %.2f\n", item.name, item.quantity, item.price);

    fclose(fp);

    printf("Item added to inventory\n");
}

void displayItems()
{
    FILE *fp;
    struct Item item;

    fp = fopen("inventory.txt","r");

    printf("\nInventory Items:\n");

    while(fscanf(fp,"%s %s %f", item.name, item.quantity, &item.price) != EOF)
    {
        printf("%s %s Rs%.2f\n", item.name, item.quantity, item.price);
    }

    fclose(fp);
}

void removeItem()
{
    FILE *fp, *temp;
    struct Item item;
    char removeName[50];

    printf("Enter item name to remove: ");
    scanf("%s", removeName);

    fp = fopen("inventory.txt","r");
    temp = fopen("temp.txt","w");

    while(fscanf(fp,"%s %s %f", item.name, item.quantity, &item.price) != EOF)
    {
        if(strcmp(item.name, removeName) != 0)
            fprintf(temp,"%s %s %.2f\n", item.name, item.quantity, item.price);
    }

    fclose(fp);
    fclose(temp);

    remove("inventory.txt");
    rename("temp.txt","inventory.txt");

    printf("Item removed successfully\n");
}

void updateItem()
{
    FILE *fp, *temp;
    struct Item item;
    char updateName[50];

    printf("Enter item name to update: ");
    scanf("%s", updateName);

    fp = fopen("inventory.txt","r");
    temp = fopen("temp.txt","w");

    while(fscanf(fp,"%s %s %f", item.name, item.quantity, &item.price) != EOF)
    {
        if(strcmp(item.name, updateName) == 0)
        {
            printf("Enter new quantity: ");
            scanf("%s", item.quantity);

            printf("Enter new price: ");
            scanf("%f", &item.price);
        }

        fprintf(temp,"%s %s %.2f\n", item.name, item.quantity, item.price);
    }

    fclose(fp);
    fclose(temp);

    remove("inventory.txt");
    rename("temp.txt","inventory.txt");

    printf("Item updated successfully\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n--- Grocery Inventory ---\n");
        printf("1. Add Item\n");
        printf("2. Display Items\n");
        printf("3. Update Item\n");
        printf("4. Remove Item\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: addItem(); break;
            case 2: displayItems(); break;
            case 3: updateItem(); break;
            case 4: removeItem(); break;
        }

    }while(choice != 5);

    return 0;
}