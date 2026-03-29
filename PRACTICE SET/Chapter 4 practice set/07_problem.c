#include <Stdio.h>

int main(){
    // Write a program to calculate the factorial of a given number using a for loop
    int n;
    int product = 1;
    printf("Enter your number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        product *= i;
    }
    printf("The factorial of given number is %d", product);

}