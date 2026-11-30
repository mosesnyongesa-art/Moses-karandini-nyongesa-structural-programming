#include <stdio.h>

int main() {
    int n, i, value, position;
    int arr[101];

    printf("Enter size of array: ");
    scanf("%d", &n);

    if (n < 1 || n >= 100) {
        printf("Invalid array size. Enter between 1 and 99.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Enter value to insert: ");
    scanf("%d", &value);

    printf("Enter insertion position (1 to %d): ", n + 1);
    scanf("%d", &position);

    if (position < 1 || position > n + 1) {
        printf("Invalid insertion position.\n");
        return 1;
    }

    printf("Current list of the array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    /* Shift elements right to create space. Position is 1-based. */
    for (i = n; i >= position; i--)
        arr[i] = arr[i - 1];

    arr[position - 1] = value;
    n++;

    printf("\nAfter insertion, the new list is: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
    return 0;
}
