#include <stdio.h>

// A function defined in C can call itself, this is called recursion
// A function calling itself is also called 'recursive' function

int factorial(int);

int factorial(int n){
    if(n == 1 || n == 0){ // base condition which insure that program ends
        return 1;
    }
    // Factorial(n) = Factorial(n-1) * n
    return factorial(n-1) * n;
}

int main(){
    int a;
    printf("Enter your number: ");
    scanf("%d", &a);

    printf("The factorial of %d is %d", a, factorial(a));
    
    return 0;
}