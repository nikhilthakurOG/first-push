#include <stdio.h>

// Write a program using call by value and verify that it does not change the value of the said variable

void change_to_ten_times(int);

void change_to_ten_times(int a){
    a = a * 10;
}

int main(){
    int x;
    printf("Enter your number: ");
    scanf("%d", &x);
    printf("The value of x is %d\n", x);

    change_to_ten_times(x);
    printf("The value of x is %d\n", x);
    
    return 0;
}
