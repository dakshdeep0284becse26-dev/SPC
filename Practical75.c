/*Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step. If the number eventually becomes 1, the original number is called a happy number.

A number that is not happy never reaches 1. Instead, it always reaches the number 4 at some point and then keeps repeating the same values forever.

Given two integers L and R, print all happy numbers from L to R (both included).*/
#include <stdio.h>
// Helper function to calculate sum of squares of digits
int sumOfSquares(int num) {
    int sum = 0;
    while (num > 0) {
        int digit = num % 10;
        sum += digit * digit;
        num /= 10;
    }
    return sum;
}
// Function to check if a number is happy
int isHappy(int num) {
    // Repeat until the number becomes 1 (happy) or 4 (unhappy cycle)
    while (num != 1 && num != 4) {
        num = sumOfSquares(num);
    }
    return num == 1;
}
int main() {
    int L, R;
    if (scanf("%d %d", &L, &R) != 2) {
        return 0;
    }
    int found = 0;
    for (int i = L; i <= R; i++) {
        if (isHappy(i)) {
            if (found) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    // If no happy numbers were found in the range
    if (!found) {
        printf("-1");
    }
    printf("\n");
    return 0;
}