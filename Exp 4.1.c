/*Experiment 4: Variable and Scope of Variable
4.1.Declare a global variable outside all functions and use it inside various functions
to understand its accessibility.*/
#include <stdio.h>

// Global variable declaration
int count = 10;

int main() {
    printf("Initial value of count: %d\n", count);
    
    increment();  // Function 1 uses global variable
    multiply();   // Function 2 uses global variable
    increment();  // Modify again
    
    printf("Final value of count in main(): %d\n", count);
    return 0;
}

void increment() {
    count++;  // Access and modify global variable
    printf("Value of count in increment(): %d\n", count);
}

void multiply() {
    count=count * 2;  // Access and modify global variable
    printf("Value of count in multiply(): %d\n", count);
}

