#include <stdio.h>

int main() {
    int arr[100], n, value, i, j, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to search and delete: ");
    scanf("%d", &value);

    // Search for element
    for(i = 0; i < n; i++) {
        if(arr[i] == value) {
            found = 1;

            // Shift elements left
            for(j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }

            n--;   // reduce size
            break; // delete only first occurrence
        }
    }

    if(found == 0) {
        printf("Element not found");
    } else {
        printf("Element found and deleted.\nUpdated array: ");
        for(i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}