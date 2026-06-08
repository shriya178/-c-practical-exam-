#include <stdio.h>

int main()
{
    int size;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];
    int *ptr = arr;

    printf("Enter array elements:\n");
    for (int i = 0; i < size; i++)
    {
        printf("arr[%d] = ", i);
        scanf("%d", ptr + i);
    }

    printf("Square of each element:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", (*(ptr + i)) * (*(ptr + i)));
    }

    return 0;
}