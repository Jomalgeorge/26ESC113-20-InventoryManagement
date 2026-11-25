#include <stdio.h>
#include <string.h>

#define MAX 50

int main()
{
    char icNumber[MAX][10];
    char gateType[MAX][20];
    int quantity[MAX];

    int count = 0;
    int choice, i, found;

    do
    {
        printf("\n====================================\n");
        printf("   DIGITAL IC STOCK AND TRUTH TABLES\n");
        printf("====================================\n");

        printf("1. Add IC\n");
        printf("2. View All ICs\n");
        printf("3. Search IC\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                if(count == MAX)
                {
                    printf("\nStock is full!\n");
                }
                else
                {
                    printf("\nEnter IC Number: ");
                    scanf("%9s", icNumber[count]);

                    printf("Enter Gate Type: ");
                    scanf("%19s", gateType[count]);

                    printf("Enter Quantity: ");
                    scanf("%d", &quantity[count]);

                    count++;

                    printf("\nIC added successfully!\n");
                }
                break;

            case 2:

                if(count == 0)
                {
                    printf("\nNo IC records available!\n");
                }
                else
                {
                    printf("\n---------------------------------------------\n");
                    printf("S.No   IC Number   Gate Type   Quantity\n");
                    printf("---------------------------------------------\n");

                    for(i = 0; i < count; i++)
                    {
                        printf("%-7d%-12s%-12s%d\n",
                               i + 1,
                               icNumber[i],
                               gateType[i],
                               quantity[i]);
                    }
                }
                break;

            case 3:

                {
                    char searchIC[10];
                    found = 0;

                    printf("\nEnter IC Number to search: ");
                    scanf("%9s", searchIC);

                    for(i = 0; i < count; i++)
                    {
                        if(strcmp(icNumber[i], searchIC) == 0)
                        {
                            printf("\nIC Found!\n");
                            printf("S.No: %d\n", i + 1);
                            printf("IC Number: %s\n", icNumber[i]);
                            printf("Gate Type: %s\n", gateType[i]);
                            printf("Quantity: %d\n", quantity[i]);

                            found = 1;
                            break;
                        }
                    }

                    if(found == 0)
                    {
                        printf("\nIC not found!\n");
                    }
                }
                break;

            case 4:

                printf("\nExiting program...\n");
                break;

            default:

                printf("\nInvalid choice! Please try again.\n");
        }

    } while(choice != 4);

    return 0;
}