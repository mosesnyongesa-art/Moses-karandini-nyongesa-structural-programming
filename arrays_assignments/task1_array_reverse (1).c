#include <stdio.h>

int main() {
    int n, i;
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

    printf("Values stored in the array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nValues in reverse order: ");
    for (i = n - 1; i >= 0; i--)
        printf("%d ", arr[i]);

    printf("\n");
    return 0;
}
