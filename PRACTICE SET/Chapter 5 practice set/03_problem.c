#include <stdio.h>

// Write a function to calculate force of attraction on a body of mass 'm' exerted by
// earth, consider g = 9.8m/s*s

float force(float);

float force(float mass){
    return mass*9.8;
}

int main(){
    float m;
    printf("Enter your mass: ");
    scanf("%f", &m);

    printf("The value of force is %.1f\n", force(m));

    return 0;
}