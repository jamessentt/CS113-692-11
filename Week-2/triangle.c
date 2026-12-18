#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"


int main() {
    char side1[10], side2[10], side3[10];

    fgets(side1, 10, stdin);
    fgets(side2, 10, stdin);
    fgets(side3, 10, stdin);

    int a = atoi(side1);
    int b = atoi(side2);
    int c = atoi(side3);

    if (a+b<=c || b+c<=a || a+c<=b || a<=0 || b<=0 || c<=0) {
        printf("invalid");
    } else if (a==b && b==c) {
        printf("equilateral");
    } else if (a!=b && a!=c && b!=c) {
        printf("scalene");
    } else {
        printf("isosceles");
    }

    return 0;
}




