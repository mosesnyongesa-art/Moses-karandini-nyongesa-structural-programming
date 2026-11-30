#include <stdio.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];
int count = 0;
int nextIndex = 0;

/* Add a sample; when full, the oldest sample is overwritten. */
void insertSample(int sample) {
    buffer[nextIndex] = sample;
    nextIndex = (nextIndex + 1) % BUFFER_SIZE;

    if (count < BUFFER_SIZE)
        count++;
}

/* Print samples from oldest to newest. */
void printSamples(void) {
    int i, start;

    if (count == 0) {
        printf("No samples stored yet.\n");
        return;
    }

    start = (count == BUFFER_SIZE) ? nextIndex : 0;

    printf("Stored samples (oldest to newest): ");
    for (i = 0; i < count; i++) {
        int index = (start + i) % BUFFER_SIZE;
        printf("%d ", buffer[index]);
    }
    printf("\n");
}

int main(void) {
    int sample;

    printf("Circular Data Logger (buffer size = %d)\n", BUFFER_SIZE);
    printf("Enter integer samples. Enter -1 to stop.\n");

    while (1) {
        printf("Sample: ");
        if (scanf("%d", &sample) != 1)
            break;

        if (sample == -1)
            break;

        insertSample(sample);
        printSamples();
    }

    printf("Final log:\n");
    printSamples();
    return 0;
}
