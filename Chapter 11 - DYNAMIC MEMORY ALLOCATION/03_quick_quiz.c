#include <stdio.h>
#include <stdlib.h>

// Write a program to create an array of size n using calloc where n is an integer entered by user

int main(){
    int n;
    int* ptr;
    scanf("%d", &n);
    ptr = (int*) calloc(n, sizeof(int));

    ptr[0] = 16;
    ptr[1] = 9;
    ptr[2] = 18;
    ptr[3] = 2;
    ptr[4] = 21;

    for (int i=0; i<n; i++)
    {
        printf("%d\n", ptr[i]);
    }

    return 0;
}