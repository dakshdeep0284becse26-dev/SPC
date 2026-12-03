/*Write the following programs using switch case statement: (i)To check that an input alphabet is vowel or consonant  (ii)To check whether a number is positive, negative or zero */
#include <stdio.h>

int main() {
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel.\n", ch);
            break;
        default:
            printf("%c is a Consonant.\n", ch);
    }

    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1: 
                printf("%d is Negative.\n", num); 
               break;
                case 0:
                printf("Number is Zero.\n");
                break;
            }
            break;
    }
    return 0;
}
