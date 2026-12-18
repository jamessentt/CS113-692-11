#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
    int sticker, discount, remain;
    float price, total;
    char input[100];

    fgets(input, sizeof(input), stdin);
    sscanf(input, "%d", &sticker);

    fgets(input, sizeof(input), stdin);
    sscanf(input, "%f", &price);

    if (sticker >= 9) {
        discount = 40;
        remain = sticker - 9;
    }
    else if (sticker >= 6) {
        discount = 30;
        remain = sticker - 6;
    }
    else if (sticker >= 3) {
        discount = 20;
        remain = sticker - 3;
    }
    else if (sticker == 2) {
        discount = 15;
        remain = 0;
    }
    else if (sticker == 1) {
        discount = 10;
        remain = 0;
    }
    else {
        discount = 0;
        remain = 0;
    }

    total = price - (price * discount / 100);

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", remain);

    return 0;
}



