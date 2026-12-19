#include <stdio.h>

int main() {
    // Variable and array declarations
    int scores[10];
    int count = 0;
    int i;

    printf("Enter the attendance scores for 10 students (0-100):\n");

    // Loop to input scores into the array
    for (i = 0; i < 10; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &scores[i]);
    }

    // Loop to analyze scores using a conditional statement
    for (i = 0; i < 10; i++) {
        if (scores[i] >= 90) {
            count++; // Computation: increment counter if condition is met
        }
    }

    // Display the final result
    printf("\nTotal students with an attendance score of 90 or above: %d\n", count);

    return 0;
}  