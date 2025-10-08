#include "../include/addition.h"
/* define a global variable */

int globalVar ; // This variable is accessible from other files
int add(int a, int b) {

    int c; // This variable is local to the add function
    c = a + b;
    globalVar = 1;
    return c;
}

// after exiting this function, c is destroyed and C variable can be used in 
// other functions

float addFloat(float a, float b) {
    int c;
    return a + b;
}