
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100
#define NAME_LENGTH 50

int main(void)
{
    char names[MAX][NAME_LENGTH];
    int quantity[MAX];
    float price[MAX];

    int count = 0;
    int choice, sno, add, i, j;
    int duplicate;
    int ch;
    float itemValue, totalValue;

    do
    {
        printf("\n====================================\n");
        printf("       INVENTORY MANAGEMENT\n");
        printf("====================================\n");
        printf("1. Add item\n");
        printf("2. View all items\n");
        printf("3. Add stock\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Please enter a number.\n");

            while ((ch = getchar()) != '\n' && ch != EOF);
            continue;
        }

        if (choice == 1)
        {
            if (count >= MAX)
            {
                printf("Inventory is full.\n");
            }
            else
            {
                printf("Enter item name: ");
                scanf(" %49[^\n]", names[count]);

                duplicate = 0;

                for (i = 0; i < count; i++)
                {
                    if (strcasecmp(names[i], names[count]) == 0)
                    {
                        duplicate = 1;
                        break;
                    }
                }

                if (duplicate)
                {
                    printf("Item already exists. Duplicate names are not allowed.\n");
                }
                else
                {
                    printf("Enter quantity: ");

                    if (scanf("%d", &quantity[count]) != 1 || quantity[count] < 0)
                    {
                        printf("Invalid quantity. Enter a non-negative number.\n");
                        while ((ch = getchar()) != '\n' && ch != EOF);
                        continue;
                    }

                    printf("Enter price: ");

                    if (scanf("%f", &price[count]) != 1 || price[count] < 0)
                    {
                        printf("Invalid price. Enter a non-negative value.\n");
                        while ((ch = getchar()) != '\n' && ch != EOF);
                        continue;
                    }

                    count++;
                    printf("Item added successfully.\n");
                }
            }
        }

        else if (choice == 2)
        {
            if (count == 0)
            {
                printf("No items in inventory.\n");
            }
            else
            {
                totalValue = 0;

                printf("\n");
                printf("---------------------------------------------------------------\n");
                printf("%-6s %-18s %-10s %-10s %-12s\n",
                       "S.No.", "Item Name", "Quantity", "Price", "Value");
                printf("---------------------------------------------------------------\n");

                for (i = 0; i < count; i++)
                {
                    itemValue = quantity[i] * price[i];
                    totalValue += itemValue;

                    printf("%-6d %-18s %-10d %-10.2f %-12.2f\n",
                           i + 1, names[i], quantity[i], price[i], itemValue);
                }

                printf("---------------------------------------------------------------\n");
                printf("Total Stock Value: Rs. %.2f\n", totalValue);
                printf("---------------------------------------------------------------\n");
            }
        }

        else if (choice == 3)
        {
            if (count == 0)
            {
                printf("No items in inventory.\n");
            }
            else
            {
                printf("Enter S.No. of the item: ");

                if (scanf("%d", &sno) != 1)
                {
                    printf("Invalid S.No.\n");
                    while ((ch = getchar()) != '\n' && ch != EOF);
                    continue;
                }

                if (sno < 1 || sno > count)
                {
                    printf("Invalid S.No.\n");
                }
                else
                {
                    printf("Enter quantity to add: ");

                    if (scanf("%d", &add) != 1 || add <= 0)
                    {
                        printf("Quantity must be a positive number.\n");
                        while ((ch = getchar()) != '\n' && ch != EOF);
                        continue;
                    }

                    quantity[sno - 1] += add;

                    printf("Stock updated successfully.\n");
                    printf("New quantity of %s: %d\n",
                           names[sno - 1], quantity[sno - 1]);
                }
            }
        }

        else if (choice == 4)
        {
            printf("Exiting program. Thank you!\n");
        }

        else
        {
            printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}
