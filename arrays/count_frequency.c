#include <stdio.h>

int main() {
    int arr[8] = {2, 3, 2, 5, 3, 2, 7, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int visited[8] = {0};

    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d occurs %d times\n", arr[i], count);
    }
    return 0;
}