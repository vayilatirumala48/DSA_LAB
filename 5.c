#include <stdio.h>

int main() {
    int arr[100], n, value, i, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to delete: ");
    scanf("%d", &value);

    // Search for the value
    for(i = 0; i < n; i++) {
        if(arr[i] == value) {
            found = 1;

            // Shift elements left
            for(int j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }

            n--;      // reduce size
            i--;      // check same index again (for duplicate values)
        }
    }

    if(found == 0) {
        printf("Value not found in array.");
    } else {
        printf("Updated array: ");
        for(i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}