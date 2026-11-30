// Assignment 4 - 6
// insert a value into the array at a position
// position starts from 1 (so position 2 means index 1)

#include <stdio.h>

int main()
{
    int a[101], n, i, val, pos;

    printf("Input the size of array : ");
    scanf("%d", &n);

    printf("Input %d elements in the array in ascending order:\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &a[i]);
    }

    printf("Input the value to be inserted : ");
    scanf("%d", &val);
    printf("Input the Position, where the value to be inserted :");
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1) {
        printf("Invalid position\n");
        return 0;
    }

    printf("\nThe current list of the array : ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    for (i = n; i >= pos; i--)
        a[i] = a[i - 1];

    a[pos - 1] = val;
    n++;

    printf("\nAfter Insert the element the new list is : ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
    return 0;
}
