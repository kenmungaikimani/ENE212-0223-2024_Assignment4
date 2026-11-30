// Assignment 4 - 1
// read n numbers into an array then print them in reverse

#include <stdio.h>

int main()
{
    int a[100], n, i;

    printf("Input the number of elements to store in the array :");
    scanf("%d", &n);

    printf("Input %d number of elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &a[i]);
    }

    printf("\nThe values store into the array are : ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nThe values store into the array in reverse are : ");
    for (i = n - 1; i >= 0; i--)
        printf("%d ", a[i]);

    printf("\n");
    return 0;
}
