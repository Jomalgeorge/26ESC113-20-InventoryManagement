#include <stdio.h>
#include <string.h>

#define MAX 50 /* Maximum number of notices */

int main() {
    char title[MAX][50];    /* Array to store notice titles */
    char category[MAX][20]; /* Array to store notice categories */
    char date[MAX][11];     /* NEW: dates like 25-11-2026 */
    char want[20];          /* NEW: category chosen for filtering */
    int count = 0;          /* Total notices stored so far */
    int choice;
    int n;
    int i;
    int c;                  /* NEW: category number typed by user */
    int found;              /* NEW: counts matching notices */

    do {
        /* Display the main menu */
        printf("\n===== NOTICE BOARD =====\n");
        printf("1. Add notice\n");
        printf("2. View all notices\n");
        printf("3. View notices by category\n"); /* NEW */
        printf("4. Search notice by S.No.\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: /* Add a new notice */
                if (count == MAX) {
                    printf("Board is full. Cannot add more notices.\n");
                    break;
                }

                printf("Enter title: ");
                scanf(" %[^\n]", title[count]);

                printf("Enter date (DD-MM-YYYY): "); /* NEW */
                scanf("%s", date[count]);

                printf("Choose category:\n"); /* NEW: list */
                printf("1. Academic\n2. Events\n3. Placement\n4. General\n");
                printf("Enter number: ");
                scanf("%d", &c);

                if (c == 1) strcpy(category[count], "Academic");
                else if (c == 2) strcpy(category[count], "Events");
                else if (c == 3) strcpy(category[count], "Placement");
                else strcpy(category[count], "General");

                count++;
                printf("Notice %d added.\n", count);
                break;

            case 2: /* View all stored notices */
                if (count == 0) {
                    printf("No notices yet.\n");
                    break;
                }

                printf("\n%-6s %-40s %-12s %-20s\n", "S.No.", "Title", "Date", "Category");
                printf("--------------------------------------------------------------------------------\n");

                for (i = 0; i < count; i++) {
                    printf("%-6d %-40s %-12s %-20s\n", i + 1, title[i], date[i], category[i]);
                }
                break;

            case 3: /* NEW: View notices by category */
                if (count == 0) {
                    printf("No notices yet.\n");
                    break;
                }

                printf("1. Academic\n2. Events\n3. Placement\n4. General\n");
                printf("Enter category number: ");
                scanf("%d", &c);

                if (c == 1) strcpy(want, "Academic");
                else if (c == 2) strcpy(want, "Events");
                else if (c == 3) strcpy(want, "Placement");
                else strcpy(want, "General");

                found = 0;
                printf("\n%-6s %-40s %-12s %-20s\n", "S.No.", "Title", "Date", "Category");
                printf("--------------------------------------------------------------------------------\n");

                for (i = 0; i < count; i++) {
                    if (strcmp(category[i], want) == 0) {
                        printf("%-6d %-40s %-12s %-20s\n", i + 1, title[i], date[i], category[i]);
                        found++;
                    }
                }
                if (found == 0) {
                    printf("No notices in this category.\n");
                }
                break;

            case 4: /* Search notice by Serial Number */
                if (count == 0) {
                    printf("No notices available to search.\n");
                    break;
                }

                printf("Enter S.No. to search: ");
                scanf("%d", &n);

                if (n < 1 || n > count) {
                    printf("S.No. %d not found.\n", n);
                } else {
                    printf("\n%-6s %-40s %-12s %-20s\n", "S.No.", "Title", "Date", "Category");
                    printf("--------------------------------------------------------------------------------\n");
                    printf("%-6d %-40s %-12s %-20s\n", n, title[n - 1], date[n - 1], category[n - 1]);
                }
                break;

            case 5: /* Exit the program */
                printf("Goodbye!\n");
                break;

            default: /* Handle invalid menu choices */
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 5);

    return 0;
}