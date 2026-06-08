#include <stdio.h>

int main()
{
    int a = 10, b = 9, c = 8, d = 7, e = 6;

    for (int i = 1; i <= 1; i++)
        printf("%d\n", a * a);

    for (int i = 1; i <= 2; i++)
        printf("%d ", b * b);

    printf("\n");

    for (int i = 1; i <= 3; i++)
        printf("%d ", c * c);

    printf("\n");

    for (int i = 1; i <= 4; i++)
        printf("%d ", d * d);

    printf("\n");

    for (int i = 1; i <= 5; i++)
        printf("%d ", e * e);

    return 0;
}