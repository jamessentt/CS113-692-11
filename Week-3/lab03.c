#include <stdio.h>

int add(int a, int b)
{
    int result = a+b;
    return result;
}

int factorial(int n){
    if (n <=1){
        return 1;
    }
    return n * factorial(n-1);
}


void printLine(int n)

// int main(){

//     int a = 3;
//     int x = add(a, 4);
//     printLine(20);
//     printf("a = %d, x = %d\n", a, x);
//     printLine(10);
//     print("%d\n", factorial(30));

//     return 0
// }


// void printLine(int n){
//     for (int i = 0; i < n; i++){
//         printf("-");

//     }
//     print("\n");
// }


/*
5!
5 * 4!
....4 * 3!
........3 * 2!
.................1!
*/