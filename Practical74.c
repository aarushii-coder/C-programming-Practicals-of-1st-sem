// Calculate Total, Average, Highest and Lowest Marks Using Array

#include <stdio.h>

int main() {
    int marks[5], total = 0;
    int highest, lowest;
    float average;

    printf("Enter marks of 5 students:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];

    for (int i = 1; i < 5; i++) {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d\n", lowest);

    return 0;
}
