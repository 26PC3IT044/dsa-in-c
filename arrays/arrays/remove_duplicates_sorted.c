#include <stdio.h>

// Two-pointer approach: returns the new length
int removeDuplicates(int arr[], int n) {
    if (n == 0) return 0;

    int j = 0;                      // index of last unique element
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[j]) {
            j++;
            arr[j] = arr[i];
        }
    }
    return j + 1;
}

int main() {
    int arr[] = {1, 1, 2, 2, 2, 3, 4, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);

    int newLen = removeDuplicates(arr, n);

    printf("\nAfter removing duplicates: ");
    for (int i = 0; i < newLen; i++) printf("%d ", arr[i]);
    printf("\nNew length: %d\n", newLen);

    return 0;
}