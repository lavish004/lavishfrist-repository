#include <stdio.h>

// Function to reverse the array
void reverseArray(int arr[], int size) {
    int start = 0;
    int end = size - 1;
    int temp; // Temporary variable for swapping

    // Loop until the start pointer crosses or meets the end pointer
    while (start < end) {
        // Swap the elements at the start and end positions
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        // Move the pointers
        start++;
        end--;
    }
}

// Function to print the array (for verification)
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int myArray[] = {10, 20, 30, 40, 50, 60};
    int n = sizeof(myArray) / sizeof(myArray[0]);

    printf("Original array: ");
    printArray(myArray, n);

    // Call the reverse function
    reverseArray(myArray, n);

    printf("Reversed array: ");
    printArray(myArray, n);

    return 0;
}