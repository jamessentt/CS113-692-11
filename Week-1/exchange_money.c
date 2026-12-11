#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
    int bank50 = amount / 50;
    amount %= 50;

    int bank20 = amount / 20;
    amount %= 20;

    int bank5 = amount / 5;
    amount %= 5;

    int bank1 = amount;

    printf("1: %d\n", bank1);
    printf("5: %d\n", bank5);
    printf("20: %d\n", bank20);
    printf("50: %d\n", bank50);




  return 0;
}