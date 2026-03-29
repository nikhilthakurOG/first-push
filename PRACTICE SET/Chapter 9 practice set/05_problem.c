#include <stdio.h>

// Create an array of 5 complex numbers and display them with the help of display function
// The values must be taken as input from user

typedef struct complexNumber{
    int real;
    int imaginary;
} Complex;

void display(Complex c){
    printf("The value of Complex number is %d + %di \n", c.real, c.imaginary);
}

int main(){
    Complex arrc[5];

    for (int i=0; i<5; i++)
    {
        printf("Enter the real part: ");
        scanf("%d", &arrc[i].real);
        printf("Enter the imaginary part: ");
        scanf("%d", &arrc[i].imaginary);
        display(arrc[i]);
        printf("\n");
    }

    return 0;
}