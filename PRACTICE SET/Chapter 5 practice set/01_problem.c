#include <stdio.h>

// Write a program using function to find average of three numbers

float average(int a, int b, int c);

float average(int a, int b, int c){
    return (a+b+c)/3.0;
}

int main(){
    int a, b, c;
    printf("Enter your first number: ");
    scanf("%d", &a);

    printf("Enter your second number: ");
    scanf("%d", &b);

    printf("Enter your third number: ");
    scanf("%d", &c);
    printf("The average of three numbers is %.1f\n", average(a, b, c));

    return 0;
}