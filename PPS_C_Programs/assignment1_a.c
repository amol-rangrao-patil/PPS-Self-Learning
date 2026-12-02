#include <stdio.h>

int main() {
    int age;                          /* FIX 1: missing semicolon added */
    printf("Enter your age: ");
    scanf("%d", &age);                /* FIX 2: & (address-of) added for scanf */
    printf("Your age is %d\n", age);
    return 0;
}
