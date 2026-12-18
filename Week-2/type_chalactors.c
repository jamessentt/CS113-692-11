#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"


int main() {
    char character = getchar();

    if (character >= 'a' && character <= 'z') {
        printf("lower case");
    } else if (character >= 'A' && character <= 'Z') {
        printf("upper case");
    } else if (character >= '0' && character <= '9') {
        printf("digit");
    } else {
        printf("others");
    }
}


