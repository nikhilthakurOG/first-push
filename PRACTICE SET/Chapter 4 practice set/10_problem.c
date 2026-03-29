#include <stdio.h>

int main(){
    // Write a program to check whether a given number is prime or not using while loop
    int n;
    int i = 2;
    int not_prime = 0;
    printf("Enter your number: ");
    scanf("%d", &n);

    if (n == 0 || n == 1){
        not_prime = 1;
    }
    else{
        while(i < n)
        {
            if (n%i == 0 && n != 2){
                not_prime = 1;
                break;
            }
            i++;
        }
    }
    if (not_prime){
        printf("%d is a not prime number", n);
    }
    else{
        printf("%d is a prime number", n);
    }

    return 0;
}
