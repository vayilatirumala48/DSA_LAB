#include <stdio.h>

int main() {
    int arr[100], n = 0;   // array and current size
    int m, value, pos;

    printf("Enter number of elements you want to insert: ");
    scanf("%d", &m);

    for(int i = 0; i < m; i++) {
        printf("\nInsertion %d\n", i + 1);

        printf("Enter value to insert: ");
        scanf("%d", &value);

        printf("Enter position to insert (0 to %d): ", n);
        scanf("%d", &pos);

        // Shift elements to the right
        for(int j = n; j > pos; j--) {
            arr[j] = arr[j - 1];
        }

        // Insert element
        arr[pos] = value;
        n++;

        // Display updated array
        printf("Updated array: ");
        for(int k = 0; k < n; k++) {
            printf("%d ", arr[k]);
        }
        printf("\n");
    }

    return 0;
}