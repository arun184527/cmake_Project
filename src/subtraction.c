#include "../include/subtraction.h"
#include <stdio.h>
#include "../include/addition.h"

int subtract(int a, int b) {
    printf("Value of globalVar in subtract function: %d\n", globalVar);
    // uninitialized global variables have default value 0
    if(globalVar ==1)
    {
        printf("I am here\n");
    }
    else
    {
        printf("Global variable is not set to 1\n");
    }
    return a - b;
}

float subtractFloat(float a, float b) {
    return a - b;
}
