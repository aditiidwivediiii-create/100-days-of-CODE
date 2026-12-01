// Q134: Define an enum for SUCCESS, FAILURE and TIMEOUT.

#include <stdio.h>

enum Status
{
    SUCCESS, FAILURE, TIMEOUT
};

int main()
{
    enum Status result;

    result = SUCCESS;

    switch (result)
    {
        case SUCCESS:
            printf("Operation Successful");
            break;

        case FAILURE:
            printf("Operation Failed");
            break;

        case TIMEOUT:
            printf("Time Out");
            break;
    }

    return 0;
}