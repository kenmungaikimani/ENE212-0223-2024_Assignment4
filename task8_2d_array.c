// Assignment 4 - 8
// 2D array with 6 rows and 4 columns, go through it and print every value

#include <stdio.h>

int main()
{
    int a[6][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16},
        {17, 18, 19, 20},
        {21, 22, 23, 24}
    };
    int i, j;


    for (i = 0; i < 6; i++) {
        for (j = 0; j < 4; j++) {
            printf("a[%d][%d] = %d\n", i, j, a[i][j]);
        }
    }

    printf("\nAs a table:\n");
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 4; j++)
            printf("%d\t", a[i][j]);
        printf("\n");
    }

    return 0;
}
