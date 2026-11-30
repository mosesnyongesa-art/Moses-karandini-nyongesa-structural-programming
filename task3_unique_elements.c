#include <stdio.h>

int main() {
    int n, i, j, count;
    int arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size. Enter between 1 and 100.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Unique elements found in the array: ");
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }
        if (count == 1)
            printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
