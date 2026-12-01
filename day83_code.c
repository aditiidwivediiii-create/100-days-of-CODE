// Q133: Create an enum for months and print their days.

#include <stdio.h>

enum Months
{
    JAN = 1, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC
};

int main()
{
    enum Months month;

    for (month = JAN; month <= DEC; month++)
    {
        switch (month)
        {
            case JAN:
            case MAR:
            case MAY:
            case JUL:
            case AUG:
            case OCT:
            case DEC:
                printf("%d = 31 days\n", month);
                break;

            case FEB:
                printf("%d = 28 days\n", month);
                break;

            case APR:
            case JUN:
            case SEP:
            case NOV:
                printf("%d = 30 days\n", month);
                break;
        }
    }

    return 0;
}