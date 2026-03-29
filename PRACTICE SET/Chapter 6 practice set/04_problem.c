#include <stdio.h>

// Write a function and pass the value by reference

void my_func(int*);

void my_func(int* a){
    printf("The reference value is %p\n", &a);
}

int main(){
    int x = 33;
    printf("The value of x is %d\n", x);
    my_func(&x);

    return 0;
}
