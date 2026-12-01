// Q136: Perform arithmetic operations using enum and switch.

#include <stdio.h>

enum Operations
{
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main()
{
    int a, b;
    enum Operations choice;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("1. ADD\n");
    printf("2. SUBTRACT\n");
    printf("3. MULTIPLY\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case ADD:
            printf("Result = %d", a + b);
            break;

        case SUBTRACT:
            printf("Result = %d", a - b);
            break;

        case MULTIPLY:
            printf("Result = %d", a * b);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}