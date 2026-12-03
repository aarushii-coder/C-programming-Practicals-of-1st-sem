//Sum, Count and Maximum Until Zero
int main() {
    int num;
    int count = 0;
    int sum = 0;
    int max;
    int is_first = 1; // Flag to track the very first number
    do {
        if (scanf("%d", &num) != 1) {
            break; // Stop if input fails
        }
        if (num != 0) {
            count++;
            sum += num;
            // Initialize max with the first valid non-zero number, 
            // or update it if current num is greater
            if (is_first || num > max) {
                max = num;
                is_first = 0;
            }
        }
    } while (num != 0);
    // Output formatting
    if (count == 0) {
        printf("No numbers entered\n");
    } else {
        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d\n", max);
    }
    return 0;
}
