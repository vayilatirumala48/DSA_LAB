#include <stdio.h>

int main() {
    int arr[100], n, i, value, pos;

    // input size
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // input sorted array
    printf("Enter sorted elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // value to insert
    printf("Enter value to insert: ");
    scanf("%d", &value);

    // find correct position
    for(i = 0; i < n; i++) {
        if(arr[i] > value) {
            pos = i;
            break;
        }
    }

    // if value is largest, insert at end
    if(i == n) {
        pos = n;
    }

    // shift elements to right
    for(i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    // insert value
    arr[pos] = value;
    n++;

    // display updated array
    printf("Updated sorted array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}