#include <stdio.h>

int sumArrayRecursive(int arr[], int size) {
    if (size == 0) return 0;
    return sumArrayRecursive(arr, size - 1) + arr[size - 1];
}

int main(void) {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int sum = sumArrayRecursive(arr, n);
    printf("The sum of the array elements is: %d\n", sum);

    return 0;
}
