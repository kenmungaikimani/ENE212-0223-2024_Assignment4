// Assignment 4 - Q3
// print the unique elements (the ones that only appear once)

#include <stdio.h>

int main()
{
    int a[100], n, i, j, count;

    printf("Print all unique elements of an array:\n");
    printf("\n");
    printf("Input the number of elements to be stored in the array: ");
    scanf("%d", &n);

    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &a[i]);
    }

    printf("\nThe unique elements found in the array are: ");
    for (i = 0; i < n; i++) {
        // count how many times a[i] is in the array
        count = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j])
                count++;
        }
        if (count == 1)
            printf("%d ", a[i]);
    }

    printf("\n");
    return 0;
}
