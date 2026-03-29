#include <stdio.h>
#include <stdlib.h>

// Create an array of multiplication table of 7 upto 10 (7 X 10 = 70)
// Use realloc to make it store 15 number (from 7 X 1 to 7 X 15)
// use malloc()

int main(){
    int n = 10;
    int* ptr;
    ptr = (int*) malloc(n * sizeof(int));
    
    for (int i=0; i<n; i++)
    {
        ptr[i] = 7 * (i+1);
    }
    printf("The table of 7 upto 10 is \n");
    
    for (int i=0; i<n; i++)
    {
        printf("7 X %d = %d\n", i+1, ptr[i]);
    }
    printf("\n");

    n = 15;
    ptr = (int*) realloc(ptr, 10 * sizeof(int));
    
    for (int i=0; i<n; i++)
    {
        ptr[i] = 7 * (i+1);
    }
    printf("The New table of 7 upto 15 is \n");

    for (int i=0; i<n; i++)
    {
        printf("7 X %d = %d\n", i+1, ptr[i]);
    }
    
    return 0;
}