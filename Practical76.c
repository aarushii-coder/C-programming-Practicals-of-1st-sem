// Find Duplicate Elements in an Array

#include <stdio.h>

int main() {
    int a[100], n, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements are:\n");

    for (int i = 0; i < n; i++) {
        int duplicate = 0;

        for (int j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                duplicate = 1;
                break;
            }
        }

        if (duplicate)
            continue;

        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No duplicates found");

    return 0;
}
