/*Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code. */
#include <stdio.h>

#define PI 3.14159
#define AREA(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    // Comments are ignored by the compiler
    /* Calculating area using macro */
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", AREA(radius));
    return 0;
}
