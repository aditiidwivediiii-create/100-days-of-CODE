// Q139: Show that enums store integers by printing assigned values.

#include <stdio.h>

enum Values
{
    A = 10,
    B = 20,
    C = 30,
    D = 40
};

int main()
{
    enum Values x;

    x = A;
    printf("A = %d\n", x);

    x = B;
    printf("B = %d\n", x);

    x = C;
    printf("C = %d\n", x);

    x = D;
    printf("D = %d\n", x);

    return 0;
}