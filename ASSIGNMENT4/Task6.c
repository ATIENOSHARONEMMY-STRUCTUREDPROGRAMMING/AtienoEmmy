#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, value, position;

    printf("Input the size of array: ");
    scanf("%d", &n);

    int arr[n + 1]; // Extra space for new element

    // Read array elements
    printf("Input %d elements in the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    // Display current array
    printf("The current list of the array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    // Read value and position to insert
    printf("Input the value to be inserted: ");
    scanf("%d", &value);

    printf("Input the Position, where the value to be inserted (0 to %d): ", n);
    scanf("%d", &position);

    // Validate position
    if (position < 0 || position > n) {
        printf("Invalid position!\n");
        return 1;
    }

    // Shift elements to the right from the insertion point
    for (int i = n; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert new value
    arr[position] = value;

    // Display array after insertion
    printf("After Insert the element the new list is: ");
    for (int i = 0; i < n + 1; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
