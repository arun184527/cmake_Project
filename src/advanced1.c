#include "../include/advanced1.h"
#include <stdio.h>


static int staticVar; // This variable is only accessible within this file
int globalVar1; // This variable is accessible from other files

int factorial(int n) {
    staticVar = 1;
    globalVar1 = 1;
    printf("Value of staticVar in factorial function: %d\n", staticVar); //1
    printf("Value of globalVar1 in factorial function: %d\n", globalVar1); //1
    if(n <= 1) return 1;
    staticVar = 1;
    return n * factorial(n - 1);
}

int modulo(int a, int b) {
    staticVar = staticVar + 3;
    globalVar1 = globalVar1 + 2;
    printf("Value of staticVar in modulo function: %d\n", staticVar);//4
    printf("Value of globalVar1 in modulo function: %d\n", globalVar1);//3
    if(b == 0) return 0;
    return a % b;
}
