#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, sum = 0;

    // Read the number of elements
    printf("Input the number of elements to be stored in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Read array elements and calculate sum
    printf("Input %d elements in the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    // Display the sum
    printf("Sum of all elements stored in the array is: %d\n", sum);

    return 0;
}
