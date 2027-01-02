#include <stdio.h>

int linear_search(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {10, 25, 30, 45, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 30;
    int idx = linear_search(arr, n, target);

    if (idx != -1) {
        printf("Found %d at index %d\n", target, idx);
    } else {
        printf("%d not found\n", target);
    }
    return 0;
}
