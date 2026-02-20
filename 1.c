#include <stdio.h>

int main() {
    int arr[100], n, i, value, pos, choice;

    // input array
    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // choose operation
    printf("\n1. Beginning\n2. End\n3. Position\nEnter choice: ");
    scanf("%d", &choice);

    printf("Enter value to insert: ");
    scanf("%d", &value);

    if(choice == 1) {
        // insert at beginning
        for(i = n; i > 0; i--) {
            arr[i] = arr[i - 1];
        }
        arr[0] = value;
        n++;
    }
    else if(choice == 2) {
        // insert at end
        arr[n] = value;
        n++;
    }
    else if(choice == 3) {
        // insert at specific position
        printf("Enter position (1 to %d): ", n+1);
        scanf("%d", &pos);

        for(i = n; i >= pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos - 1] = value;
        n++;
    }
    else {
        printf("Invalid choice");
        return 0;
    }

    // display result
    printf("Updated array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}