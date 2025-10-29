/*4.4. Declare a static local variable inside a function. Observe how its value persists
across function calls.*/
#include <stdio.h>

void countCalls() {
    static int count = 0;  // Static local variable
    count++;
    printf("Function called %d times\n", count);
}

int main() {
    countCalls();  // Prints: Function called 1 times
    countCalls();  // Prints: Function called 2 times
    countCalls();  // Prints: Function called 3 times
    return 0;
}