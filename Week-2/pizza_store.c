#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main() {

    char size_input[10], pepperoni_input[10], cheese_input[10], mushroom_input[10];

    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");

    fgets(size_input, 10, stdin);

    printf("Extra pepperoni? (1=yes, 0=no): ");

    fgets(pepperoni_input, 10, stdin);

    printf("Extra cheese? (1=yes, 0=no): ");

    fgets(cheese_input, 10, stdin);

    printf("Extra mushroom? (1=yes, 0=no): ");

    fgets(mushroom_input, 10, stdin);

    int size = atoi(size_input);

    int pepperoni = atoi(pepperoni_input);

    int cheese = atoi(cheese_input);

    int mushroom = atoi(mushroom_input);

    double diameter, area;

    double fixedcost = 5, basecost = 2;

    double extracost, cost, price;

    if (size == 1) diameter = 10;

    else if (size == 2) diameter = 16;

    else if (size == 3) diameter = 20;

    area = M_PI * diameter * diameter / 4;

    extracost = pepperoni * 0.5 + cheese * 0.25 + mushroom * 0.30;

    cost = fixedcost + (basecost + extracost) * area;

    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Your order costs %.2lf baht.\n", price);

    printf("Thank you.");

    return 0;

}
