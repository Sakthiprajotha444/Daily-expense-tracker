#include <stdio.h>
#include <string.h>

#define MAX 100

// Function declarations
void addExpense();
void viewExpenses();
void calculateTotal();
void searchExpense();

char categories[MAX][50];
float amounts[MAX];
int count = 0;

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n===== DAILY EXPENSE TRACKER =====\n");
        printf("1. Add Expense\n");
        printf("2. View All Expenses\n");
        printf("3. Calculate Total Expenses\n");
        printf("4. Search Expense by Category\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addExpense();
                break;

            case 2:
                viewExpenses();
                break;

            case 3:
                calculateTotal();
                break;

            case 4:
                searchExpense();
                break;

            case 5:
                printf("\nThank you for using Expense Tracker!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while(choice != 5);

    return 0;
}

// Function to add an expense
void addExpense()
{
    if(count >= MAX)
    {
        printf("\nExpense limit reached!\n");
        return;
    }

    printf("\nEnter expense category (one word): ");
    scanf("%49s", categories[count]);

    printf("Enter expense amount: ");
    if(scanf("%f", &amounts[count]) != 1 || amounts[count] <= 0)
    {
        printf("Invalid amount!\n");
        return;
    }

    count++;

    printf("\nExpense added successfully!\n");
}

// Function to view expenses
void viewExpenses()
{
    int i;

    if(count == 0)
    {
        printf("\nNo expenses recorded yet!\n");
        return;
    }

    printf("\n----- EXPENSE DETAILS -----\n");

    for(i = 0; i < count; i++)
    {
        printf("\nExpense %d", i + 1);
        printf("\nCategory: %s", categories[i]);
        printf("\nAmount: Rs. %.2f\n", amounts[i]);
    }
}

// Function to calculate total expenses
void calculateTotal()
{
    int i;
    float total = 0;

    for(i = 0; i < count; i++)
    {
        total = total + amounts[i];
    }

    printf("\nTotal Expenses = Rs. %.2f\n", total);
}

// Function to search expenses by category
void searchExpense()
{
    char search[50];
    int i, found = 0;

    printf("\nEnter category to search: ");
    scanf("%49s", search);

    for(i = 0; i < count; i++)
    {
        if(strcmp(categories[i], search) == 0)
        {
            printf("\nCategory: %s", categories[i]);
            printf("\nAmount: Rs. %.2f\n", amounts[i]);
            found = 1;
        }
    }

    if(found == 0)
    {
        printf("\nNo expense found in this category!\n");
    }
}
