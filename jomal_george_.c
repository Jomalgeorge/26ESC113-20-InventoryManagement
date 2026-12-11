#include <stdio.h>
#define MAX 100

int main()
{
    char names[MAX][50];
    int quantity[MAX];
    float price[MAX];

    int count = 0;
    int choice, sno, add, i;

    do
    {
        printf("\n===== INVENTORY MANAGEMENT =====\n");
        printf("1. Add item\n");
        printf("2. View all items\n");
        printf("3. Add stock\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Try again.\n");

            int ch;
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

                printf("Enter quantity: ");
                if (scanf("%d", &quantity[count]) != 1 ||
                    quantity[count] < 0)
                {
                    printf("Invalid quantity.\n");
                    while (getchar() != '\n');
                    continue;
                }

                printf("Enter price: ");
                if (scanf("%f", &price[count]) != 1 ||
                    price[count] < 0)
                {
                    printf("Invalid price.\n");
                    while (getchar() != '\n');
                    continue;
                }

                count++;
                printf("Item added successfully.\n");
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
                printf("\nS.No. %-20s %-10s %-10s\n",
                       "Name", "Quantity", "Price");

                for (i = 0; i < count; i++)
                {
                    printf("%-6d %-20s %-10d %-10.2f\n",
                           i + 1, names[i],
                           quantity[i], price[i]);
                }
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
                    while (getchar() != '\n');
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
                        printf("Quantity must be positive.\n");
                        while (getchar() != '\n');
                        continue;
                    }

                    quantity[sno - 1] += add;

                    printf("Stock updated. New quantity of %s: %d\n",
                           names[sno - 1],
                           quantity[sno - 1]);
                }
            }
        }

        else if (choice == 4)
        {
            printf("Exiting program. Thank you!\n");
        }

        else
        {
            printf("Invalid choice. Try again.\n");
        }

    } while (choice != 4);

    return 0;
}