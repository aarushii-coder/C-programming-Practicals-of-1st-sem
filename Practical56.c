// Grade Calculation Using if-else and Switch Case

#include <stdio.h>

int main() {
    int marks, grade;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 90)
        grade = 1;
    else if (marks >= 80)
        grade = 2;
    else if (marks >= 70)
        grade = 3;
    else if (marks >= 60)
        grade = 4;
    else
        grade = 5;

    switch (grade) {
        case 1:
            printf("Grade A\n");
            break;
        case 2:
            printf("Grade B\n");
            break;
        case 3:
            printf("Grade C\n");
            break;
        case 4:
            printf("Grade D\n");
            break;
        case 5:
            printf("Grade F\n");
            break;
    }

    return 0;
}
