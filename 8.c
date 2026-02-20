#include <stdio.h>

int main() {
    int arr[100], n, k, i, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter value of K: ");
    scanf("%d", &k);

    if(k > n) {
        printf("Invalid K value");
        return 0;
    }

    // Reverse first K elements using swapping
    for(i = 0; i < k/2; i++) {
        temp = arr[i];
        arr[i] = arr[k - 1 - i];
        arr[k - 1 - i] = temp;
    }

    printf("Array after reversing first %d elements: ", k);
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}