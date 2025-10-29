/*4.2. Declare a local variable inside a function and try to access it outside the
function. Compare this with accessing the global variable from within the
function.*/

	#include <stdio.h>

// Global variable
int globalVar = 10;

void myFunction() {
    // Local variable
    int localVar = 20;
    
    // Accessing global variable inside the function
    printf("Inside function, globalVar = %d\n", globalVar);
    
    // Accessing local variable inside the function
    printf("Inside function, localVar = %d\n", localVar);
}

int main() {
    myFunction();
    
    // Trying to access local variable outside the function (uncomment to see error)
    // printf("Outside function, localVar = %d", localVar); // Error: localVar undefined
    
    // Accessing global variable outside the function
    printf("Outside function, globalVar = %d\n", globalVar);
    
    return 0;
}