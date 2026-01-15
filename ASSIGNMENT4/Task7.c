#include <stdio.h>
#include <stdlib.h>

// Circular buffer structure
typedef struct {
    int buffer[BUFFER_SIZE];l
    int head;  // Points to oldest element
    int tail;  // Points to next insertion point
    int count; // Number of elements currently stored
} CircularBuffer;

// Initialize circular buffer
void initBuffer(CircularBuffer *cb) {
    cb->head = 0;
    cb->tail = 0;
    cb->count = 0;
    for (int i = 0; i < BUFFER_SIZE; i++) {
        cb->buffer[i] = 0;
    }
}

// Insert a new sample into the buffer
void insertSample(CircularBuffer *cb, int value) {
    cb->buffer[cb->tail] = value;
    cb->tail = (cb->tail + 1) % BUFFER_SIZE;

    if (cb->count < BUFFER_SIZE) {
        cb->count++;
    } else {
        // Buffer is full, move head to next oldest
        cb->head = (cb->head + 1) % BUFFER_SIZE;
    }
}
// Print all stored samples in chronological order (oldest to newest)
void printBuffer(CircularBuffer *cb) {
    if (cb->count == 0) {
        printf("Buffer is empty.\n");
        return;
    }

    printf("Buffer contents (oldest to newest): ");
    int index = cb->head;
    for (int i = 0; i < cb->count; i++) {
        printf("%d ", cb->buffer[index]);
        index = (index + 1) % BUFFER_SIZE;
    }
    printf("\n");
}

int main() {
    CircularBuffer cb;
    initBuffer(&cb);

    int value;
    char choice;

    printf("=== Circular Data Logger ===\n");
    printf("Buffer Size: %d\n\n", BUFFER_SIZE);

    do {
        printf("Enter a value to insert: ");
        scanf("%d", &value);

        insertSample(&cb, value);
        printBuffer(&cb);

        printf("\nInsert another value? (y/n): ");
        scanf(" %c", &choice);
    } while (choice == 'y' || choice == 'Y');
     printf("\nFinal buffer state:\n");
    printBuffer(&cb);

    return 0;
}
