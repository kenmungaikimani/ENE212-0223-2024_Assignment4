// Assignment 4 - 2
// sum of all elements in an array

#include <stdio.h>

int main()
{
    int a[100], n, i;
    int sum = 0;

    printf("Input the number of elements to be stored in the array :");
    scanf("%d", &n);

    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++)
        sum = sum + a[i];

    printf("\nSum of all elements stored in the array is : %d\n", sum);
    return 0;
}
