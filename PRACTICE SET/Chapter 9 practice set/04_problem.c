#include <stdio.h>

// Write a program with a structure representing a complex number

typedef struct complexNumber{
    int real;
    int imaginary;
} Complex;

int main(){
    Complex c = {16, 9};
    printf("The value of Complex number is %d + %di \n", c.real, c.imaginary);

    return 0;
}