#include <stdio.h>

int main() {
    int marks = 35;
    printf("Checking student result...\n");
    if (marks >= 40) {                /* FIX: '=' (assignment) replaced by '>=' (comparison) */
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }
    return 0;
}
