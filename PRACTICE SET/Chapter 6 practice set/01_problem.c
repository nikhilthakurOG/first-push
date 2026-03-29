#include <stdio.h>

// Write a program to print the address of a variable, Use this address to get the value of the variable

int main(){
    int i = 2;
    int* ptr = &i; // ptr means pointer

    printf("The address of i is %u\n", &i);
    printf("The address of i is %p\n\n", &i);
    
    printf("The value of i is %d\n", *(&i));
    printf("The value of i is %d", *(ptr));

    return 0;
}
