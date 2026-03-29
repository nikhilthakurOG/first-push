#include <stdio.h>
#include <stdlib.h>

// Write a program to dynamically create an array of size 6 capable of storing 6 integers

int main(){
    int n = 6;
    int* ptr;
    ptr = (int*) malloc(n * sizeof(int));

    ptr[0] = 16;
    ptr[1] = 9;
    ptr[2] = 18;
    ptr[3] = 2;
    ptr[4] = 21;
    ptr[5] = 7;

    for (int i=0; i<6; i++)
    {
        printf("%d\n", ptr[i]);
    }

    return 0;
}