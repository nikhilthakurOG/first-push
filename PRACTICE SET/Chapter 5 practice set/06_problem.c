#include <stdio.h>

// Write a recursive function to calculate the sum of first 'n' natural numbers

int sum_natural(int);

int sum_natural(int n){
    if(n == 1){
        return 1;
    }
    // sum_natural(n) = 1 + 2 + 3 + 4 + 5 + ... n-1 + n
    // sum_natural(n) = sum(n-1) + n
    return sum_natural(n-1) + n;
}


int main(){
    int n;
    printf("Enter your number: ");
    scanf("%d", &n);

    printf("The sum of natural numbers upto your number which is %d is %d\n", n, sum_natural(n));

    return 0;
}