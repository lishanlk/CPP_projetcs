#include <stdio.h>

int running = 1;

void clearInput()
{
    while (getchar() != '\n');
}

void add()
{
    int num1, num2;

    printf("\nSelected Addition Operation\n");

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    printf("Answer: %d + %d = %d\n", num1, num2, num1 + num2);
}

void sub()
{
    int num1, num2;

    printf("\nSelected Subtraction Operation\n");

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    printf("Answer: %d - %d = %d\n", num1, num2, num1 - num2);
}

void multi()
{
    int num1, num2;

    printf("\nSelected Multiplication Operation\n");

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    printf("Answer: %d * %d = %d\n", num1, num2, num1 * num2);
}

void divi()
{
    int num1, num2;

    printf("\nSelected Division Operation\n");

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    if (num2 == 0)
    {
        printf("Error Division by zero is not allowed.\n");
        return;
    }

    printf("Answer: %d / %d = %d\n", num1, num2, num1 / num2);
}

void exitProgram()
{
    running = 0;
    printf("\nProgram Closed.\n");
}

int main()
{
    while (running)
    {
        int choice;

        printf("\n========== CALCULATOR ==========\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Choose an operation: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input! Please enter a number.\n");
            clearInput();
            continue;
        }

        switch (choice)
        {
        case 1:
            add();
            break;

        case 2:
            sub();
            break;

        case 3:
            multi();
            break;

        case 4:
            divi();
            break;

        case 5:
            exitProgram();
            break;

        default:
            printf("Invalid choice! Please enter a number between 1 and 5.\n");
        }
    }

    return 0;
}