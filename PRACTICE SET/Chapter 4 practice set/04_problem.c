#include <stdio.h>

int main(){
    // Write a program to sum first ten natural numbers using for loop
    int i = 1;
    int sum = 0;

    for(i; i <= 10; i++)
    {
        sum += i;
    }
    printf("The sum of first 10 natural number is %d", sum);

    return 0;
}