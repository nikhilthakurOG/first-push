#include <stdio.h>

// Create an array of 10 numbers, Verify using pointer arithmetic operations that (ptr + 2) points
// to the third element where ptr is a pointer pointing to the first element of the array

int main(){
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int *ptr = a;

    printf("The value at address %u is %d\n", ptr+2 , *(ptr+2));

    return 0;
}