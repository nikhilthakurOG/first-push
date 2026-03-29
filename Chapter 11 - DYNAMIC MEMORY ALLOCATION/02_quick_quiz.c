#include <stdio.h>
#include <stdlib.h>

// Write a program to create a dynamic array of 5 floats using malloc()

int main(){
    float n = 5;
    float* ptr;
    ptr = (float*) malloc(n * sizeof(float));

    ptr[0] = 16.1234;
    ptr[1] = 9.1234;
    ptr[2] = 18.1234;
    ptr[3] = 2.1234;
    ptr[4] = 21.1234;

    for (int i=0; i<5; i++)
    {
        printf("%.1f\n", ptr[i]);
    }

    return 0;
}