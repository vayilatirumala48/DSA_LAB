#include <stdio.h>

int main() {
    int arr[100], n, search, newValue, i, pos, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &search);

    printf("Enter new element to insert: ");
    scanf("%d", &newValue);

    // Search element
    for(i = 0; i < n; i++) {
        if(arr[i] == search) {
            found = 1;
            pos = i + 1;   // insert AFTER the found element

            // shift elements right
            for(int j = n; j > pos; j--) {
                arr[j] = arr[j - 1];
            }

            arr[pos] = newValue;
            n++;
            break;
        }
    }

    if(found == 0) {
        printf("Element not found");
    } else {
        printf("Array after insertion: ");
        for(i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}