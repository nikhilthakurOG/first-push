#include <stdio.h>

// Write a function to convert Celsius temperature into Fahrenheit

float c2f(float c);

float c2f(float c){
    return ((9*c)/5) + 32;
}

int main(){
    float c;
    printf("Enter your Celsius temperature: ");
    scanf("%f", &c);

    printf("Celcius to Fahrenheit for %.1f is %.1f\n", c, c2f(c));

    return 0;
}