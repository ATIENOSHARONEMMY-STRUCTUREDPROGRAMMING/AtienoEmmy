#include <stdio.h>
#include <stdlib.h>
#define ROWS 6
#define COLS 4

int main() {
    // Create and initialize a 2D array
    int matrix[ROWS][COLS];
    int value = 1;

    // Initialize the matrix with sequential values
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = value++;
        }
    }

    printf("2D Array Traversal (%d rows x %d columns):\n\n", ROWS, COLS);

    // Traverse and print each element
    for (int i = 0; i < ROWS; i++) {
        printf("Row %d: ", i);
        for (int j = 0; j < COLS; j++) {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }

    // Alternative display format
    printf("\nMatrix representation:\n");
    printf("    ");
    for (int j = 0; j < COLS; j++) {
        printf("Col%-2d ", j);
        }
    printf("\n");

    for (int i = 0; i < ROWS; i++) {
        printf("Row%d: ", i);
        for (int j = 0; j < COLS; j++) {
            printf("%4d  ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
