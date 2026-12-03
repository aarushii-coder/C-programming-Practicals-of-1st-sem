// Menu Driven Program Using String Functions

#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    do {
        printf("\n----- STRING MENU -----\n");
        printf("1. String Length\n");
        printf("2. String Compare\n");
        printf("3. String Copy\n");
        printf("4. String Concatenate\n");
        printf("5. String Reverse\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length = %zu\n", strlen(str1));
                break;

            case 2:
                if (strcmp(str1, str2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;

            case 3:
                strcpy(str1, str2);
                printf("Copied String = %s\n", str1);
                break;

            case 4:
                if (strlen(str1) + strlen(str2) < sizeof(str1)) {
                    strcat(str1, str2);
                    printf("Concatenated String = %s\n", str1);
                } else {
                    printf("Strings are too long to concatenate\n");
                }
                break;

            case 5: {
                int len = strlen(str1);

                for (int i = 0; i < len / 2; i++) {
                    char temp = str1[i];
                    str1[i] = str1[len - i - 1];
                    str1[len - i - 1] = temp;
                }

                printf("Reversed String = %s\n", str1);
                break;
            }

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 6);

    return 0;
}
