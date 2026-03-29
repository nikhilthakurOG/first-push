#include <stdio.h>

// Write a program using recursion to calculate nth element of Fibonacci series
// 0, 1, 1, 2, 3, 5, 8, 13, 21, 34
// fibonacci(n) = fibonacci(n-2) + fibonacci(n-1)

int fibonacci(int);

int fibonacci(int n){
    if(n == 1 || n == 2){
        return n-1;
    }
    return fibonacci(n-1) + fibonacci(n-2);
}

int main(){
    int n;
    printf("Enter your nth element: ");
    scanf("%d", &n);

    printf("The value of fibonacci series at %d is %d\n", n, fibonacci(n));

    return 0;
}