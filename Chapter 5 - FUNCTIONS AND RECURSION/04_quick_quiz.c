#include <stdio.h>
#include <math.h>

int main(){
    // Use the library function to calculate the area of a square with side a
    int a;
    printf("Enter your side: ");
    scanf("%d",&a);

    printf("The area of this square of side %d is %.1f\n", a, pow(a, 2));

    return 0;
}