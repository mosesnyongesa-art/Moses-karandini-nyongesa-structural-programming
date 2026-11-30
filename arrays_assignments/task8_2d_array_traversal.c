#include <stdio.h>

int main() {
    int arr[6][4] = {
        {1,  2,  3,  4},
        {5,  6,  7,  8},
        {9, 10, 11, 12},
        {13, 14, 15, 16},
        {17, 18, 19, 20},
        {21, 22, 23, 24}
    };
    int row, col;

    printf("6 rows by 4 columns - 2D Array:\n");

    for (row = 0; row < 6; row++) {
        for (col = 0; col < 4; col++) {
            printf("%4d", arr[row][col]);
        }
        printf("\n");
    }

    printf("\nEach array element's value:\n");
    for (row = 0; row < 6; row++) {
        for (col = 0; col < 4; col++) {
            printf("arr[%d][%d] = %d\n", row, col, arr[row][col]);
        }
    }

    return 0;
}
