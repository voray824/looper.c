#include <stdio.h>

int main() {
    int num, count = 0;

    // 1. Get input from the user
    printf("Enter any number: ");
    scanf("%d", &num);

    // 2. Logic: Divide the number by 10 repeatedly
    // We use a temporary variable so we don't lose the original number
    int temp = num;

    // Handle the case if the user enters 0
    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            temp = temp / 10; // Removes the last digit
            count++;          // Increments the counter
        }
    }

    // 3. Print the result
    printf("Total number of digits: %d\n", count);

    return 0;
}