// Store Five Employees Using Array of Structures and Array Within Structure

#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3];
};

int main() {
    struct Employee e[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &e[i].id);

        printf("Employee Name: ");
        scanf("%49s", e[i].name);

        printf("Enter three salary values:\n");

        for (int j = 0; j < 3; j++) {
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Information:\n");

    for (int i = 0; i < 5; i++) {
        printf("\nEmployee ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);

        for (int j = 0; j < 3; j++) {
            printf("Salary %d: %.2f\n",
                   j + 1, e[i].salary[j]);
        }
    }

    return 0;
}
