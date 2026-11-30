// Assignment 4 - 7
// circular data logger
// keeps only the last BUFFER_SIZE readings, new ones overwrite the oldest

#include <stdio.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];
int head = 0;
int count = 0;

void insertSample(int value)
{
    if (count == BUFFER_SIZE)
        printf("Buffer full, %d overwritten\n", buffer[head]);

    buffer[head] = value;
    head = (head + 1) % BUFFER_SIZE;

    if (count < BUFFER_SIZE)
        count++;
}

void printSamples()
{
    int i, start;

    if (count == 0) {
        printf("No readings yet\n");
        return;
    }

    start = (head - count + BUFFER_SIZE) % BUFFER_SIZE;

    printf("Readings (oldest to newest): ");
    for (i = 0; i < count; i++)
        printf("%d ", buffer[(start + i) % BUFFER_SIZE]);
    printf("\n");
}

void intBuffer()
{
    int i;

    printf("Buffer: [ ");
    for (i = 0; i < BUFFER_SIZE; i++) {
        if (i < count)
            printf("%d ", buffer[i]);
        else
            printf("- ");
    }
    printf("]\n");
}

int main()
{
    int choice, value;

    printf("CIRCULAR DATA LOGGER (size %d)\n", BUFFER_SIZE);

    do {
        printf("\n1. Add reading\n");
        printf("2. Print readings\n");
        printf("3. Show buffer\n");
        printf("0. Exit\n");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1)
            break;

        switch (choice) {
        case 1:
            printf("Enter sensor value: ");
            scanf("%d", &value);
            insertSample(value);
            printBuffer();
            break;
        case 2:
            printSamples();
            break;
        case 3:
            printBuffer();
            break;
        case 0:
            printf("Bye\n");
            break;
        default:
            printf("Wrong choice\n");
        }
    } while (choice != 0);

    return 0;
}
