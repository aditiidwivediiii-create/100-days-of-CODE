// Q137: Create an enum for ADMIN, USER and GUEST.

#include <stdio.h>

enum Role
{
    ADMIN = 1,
    USER,
    GUEST
};

int main()
{
    enum Role r;

    printf("1. ADMIN\n");
    printf("2. USER\n");
    printf("3. GUEST\n");

    printf("Enter your role: ");
    scanf("%d", &r);

    switch (r)
    {
        case ADMIN:
            printf("Welcome Admin! Full Access.");
            break;

        case USER:
            printf("Welcome User! Limited Access.");
            break;

        case GUEST:
            printf("Welcome Guest! View Access Only.");
            break;

        default:
            printf("Invalid Role.");
    }

    return 0;
}