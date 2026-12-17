#include <stdio.h>

int main() {
    int scores[10];
    int i;
    int total = 0;
    int highest, lowest;
    int count = 0;
    int target = 75;
    float average;


    printf("Enter the examination scores of 10 students:\n");
    for (i = 0; i < 10; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &scores[i]);
    }


    highest = scores[0];
    lowest = scores[0];


    for (i = 0; i < 10; i++) {
        total = total + scores[i];

        if (scores[i] > highest) {
            highest = scores[i];
        }

        if (scores[i] < lowest) {
            lowest = scores[i];
        }

        if (scores[i] >= target) {
            count++;
        }
    }

    average = (float)total / 10;


    printf("\n===== EXAMINATION SCORE ANALYSIS =====\n");
    printf("Scores entered: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n");

    printf("Total score: %d\n", total);
    printf("Average score: %.2f\n", average);
    printf("Highest score: %d\n", highest);
    printf("Lowest score: %d\n", lowest);
    printf("Students with score of %d or above: %d\n", target, count);

    return 0;
}