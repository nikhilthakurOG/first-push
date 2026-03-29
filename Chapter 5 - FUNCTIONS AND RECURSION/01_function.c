#include <stdio.h>

// Function prototype
int sum(int, int);

// Function definition
int sum(int x, int y){
    printf("The sum is %d\n", x+y);
    return x+y;
}

int main(){
    int a = 1;
    int b = 2;

    int c = sum(a, b); // Function call
    printf("%d\n", c);

    int a1 = 12;
    int a2 = 13;
    
    int c1 = sum(a1, a2); // Function call
    printf("%d\n", c1);

    return 0;
}