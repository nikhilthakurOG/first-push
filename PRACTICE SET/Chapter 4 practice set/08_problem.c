#include <Stdio.h>

int main(){
    // Write a program to calculate the factorial of a given number using while loop
    int i = 1;
    int n;
    int product = 1;
    printf("Enter your number: ");
    scanf("%d", &n);

    while (i <= n)
    {
        product *= i;
        i++;
    }
    printf("The factorial of given number is %d", product);

}