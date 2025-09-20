#include <stdio.h>

#define MAX_SIZE 100  // Define a maximum size for the array

int main() {
    int n, i;
    int arr[MAX_SIZE];
    int max;

    // Get the size of the array from the user
    printf("Enter the number of elements (max %d): ", MAX_SIZE);
    scanf("%d", &n);

    // Validate input
    if (n <= 0 || n > MAX_SIZE) {
        printf("Invalid input. Please enter a number between 1 and %d.\n", MAX_SIZE);
        return 1;
    }

    // Get the array elements from the user
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find the maximum element
    max = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    // Print the result
    printf("The maximum element in the array is: %d\n", max);

    return 0;
}