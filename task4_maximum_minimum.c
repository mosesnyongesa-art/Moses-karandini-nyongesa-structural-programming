#include <stdio.h>

int main() {
    int n, i;
    int arr[100], maximum, minimum;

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

    maximum = minimum = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > maximum)
            maximum = arr[i];
        if (arr[i] < minimum)
            minimum = arr[i];
    }

    printf("Maximum element is: %d\n", maximum);
    printf("Minimum element is: %d\n", minimum);
    return 0;
}
