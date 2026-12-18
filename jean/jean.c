    #include <stdio.h>
    int main() {
    int ratings[10];
    int total = 0;
    int highest, lowest;
    int count = 0;
    float average;

    for (int i = 0; i < 10; i++) {
        printf("Enter rating of employee %d: ", i + 1);
        scanf("%d", &ratings[i]);
    }

    highest = ratings[0];
    lowest = ratings[0];

    for (int i = 0; i < 10; i++) {
        total = total + ratings[i];

        if (ratings[i] > highest) {
            highest = ratings[i];
        }

        if (ratings[i] < lowest) {
            lowest = ratings[i];
        }

        if (ratings[i] >= 80) {
            count++;
        }
    }

    average = total / 10.0;

    printf("\nEmployee Ratings:\n");

    for (int i = 0; i < 10; i++) {
        printf("%d ", ratings[i]);
    }

    printf("\n\nTotal: %d", total);
    printf("\nAverage: %.2f", average);
    printf("\nHighest Rating: %d", highest);
    printf("\nLowest Rating: %d", lowest);
    printf("\nEmployees with rating of 80 or above: %d\n", count);

    return 0;
}
