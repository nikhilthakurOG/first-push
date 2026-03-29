#include <stdio.h>

// A Pointer is a variable which stores the address of another variable

int main(){
    int i = 72;
    int* j = &i; // j is a pointer pointing to i (j is an integer pointer)
    int k = 67;
    printf("The address of i is %p\n", &i);
    printf("The address of i is %p\n", j);
    printf("The address of i is %p\n", &k);

    printf("The value of address j is %d\n", *(&i));
    printf("The value of address j is %d\n", *(j));
    
    return 0;
}