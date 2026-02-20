#include <stdio.h>

int main() {
    int marks[100], n, i, choice, newMark;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    printf("\n1. Insert new student mark");
    printf("\n2. Delete failed marks (<40)");
    printf("\n3. Reverse marks");
    printf("\n4. Display average");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        // a. Insert new mark at end
        case 1:
            printf("Enter new mark: ");
            scanf("%d", &newMark);
            marks[n] = newMark;
            n++;
            break;

        // b. Delete failed marks
        case 2:
            for(i = 0; i < n; i++) {
                if(marks[i] < 40) {
                    for(int j = i; j < n - 1; j++) {
                        marks[j] = marks[j + 1];
                    }
                    n--;
                    i--; // recheck same index
                }
            }
            break;

        // c. Reverse marks
        case 3:
            for(i = 0; i < n/2; i++) {
                int temp = marks[i];
                marks[i] = marks[n-1-i];
                marks[n-1-i] = temp;
            }
            break;

        // d. Average
        case 4: {
            int sum = 0;
            for(i = 0; i < n; i++) {
                sum += marks[i];
            }
            float avg = (float)sum / n;
            printf("Class average = %.2f\n", avg);
            break;
        }

        default:
            printf("Invalid choice");
    }

    // Display updated marks (except for average case already printed)
    if(choice != 4) {
        printf("Updated marks: ");
        for(i = 0; i < n; i++) {
            printf("%d ", marks[i]);
        }
    }

    return 0;
}