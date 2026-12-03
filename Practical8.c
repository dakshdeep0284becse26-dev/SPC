/*Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types. */
#include <stdio.h>

int main() {
    int x = 15, y = 42, z = 28;
    int max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Numbers: %d, %d, %d -> Maximum: %d\n", x, y, z, max);

    int a = 7, b = 2;
    float div = (float)a / b;
    char ch = 'A';
    int ascii = (int)ch;

    printf("Explicit Cast (float)7/2 = %.2f\n", div);
    printf("Char '%c' to int = %d, int 66 to char = '%c'\n", ch, ascii, (char)(ascii + 1));
    return 0;
}
