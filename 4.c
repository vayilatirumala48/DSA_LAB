#include <stdio.h>

int main() {
    int arr[100], n, choice, pos, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\n1. Delete from Beginning\n");
    printf("2. Delete from End\n");
    printf("3. Delete from Position\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice == 1) {
        for(i = 0; i < n-1; i++) {
            arr[i] = arr[i+1];
        }
        n--;
    }
    else if(choice == 2) {
        n--;
    }
    else if(choice == 3) {
        printf("Enter position (0 to %d): ", n-1);
        scanf("%d", &pos);

        for(i = pos; i < n-1; i++) {
            arr[i] = arr[i+1];
        }
        n--;
    }

    printf("Updated array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}