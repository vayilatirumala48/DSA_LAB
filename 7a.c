#include <stdio.h>

int main() {
    int arr[100], temp[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // reverse into temp array
    for(i = 0; i < n; i++) {
        temp[i] = arr[n - 1 - i];
    }

    // copy back to original array
    for(i = 0; i < n; i++) {
        arr[i] = temp[i];
    }

    printf("Reversed array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}