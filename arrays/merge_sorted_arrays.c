#include <stdio.h>

void mergeSorted(int a[], int n, int b[], int m, int result[]) {
    int i = 0, j = 0, k = 0;

    // Pick the smaller element from each array
    while (i < n && j < m) {
        if (a[i] <= b[j])
            result[k++] = a[i++];
        else
            result[k++] = b[j++];
    }

    // Copy whatever is left
    while (i < n) result[k++] = a[i++];
    while (j < m) result[k++] = b[j++];
}

int main() {
    int a[] = {1, 3, 5, 7};
    int b[] = {2, 4, 6, 8, 10};
    int n = sizeof(a) / sizeof(a[0]);
    int m = sizeof(b) / sizeof(b[0]);
    int result[n + m];

    mergeSorted(a, n, b, m, result);

    printf("Merged array: ");
    for (int k = 0; k < n + m; k++)
        printf("%d ", result[k]);
    printf("\n");

    return 0;
}