#include <stdio.h>
#include <stdlib.h>

int main()
{
  char x_str[5], y_str[5];

  // Enter the x coordinate
  fgets(x_str, 5, stdin);
  // Enter the y coordinate
  fgets(y_str, 5, stdin);

  int x = atoi(x_str);
  int y = atoi(y_str);

    if (x == 0) {

        if (y > 0) {

            printf("North");

        } else if (y < 0) {

            printf("South");

        } else {

            printf("Center");

        }

    } else if (x > 0) {

        if (y > 0) {

            printf("North-east");

        } else if (y < 0) {

            printf("South-east");

        } else {

            printf("East");

        }

    } else {

        if (y > 0) {

            printf("North-west");

        } else if (y < 0) {

            printf("South-west");

        } else {

            printf("West");

        }

    }




   return 0;
}