#include <stdio.h>
#include <stdlib.h>

// Create an array dynamically capable of storing 5 integers, Now use realloc so that it
// can now store 10 integers

int main(){
    int n = 5;
    int* ptr;
    ptr = (int*) calloc(n, sizeof(int));
    
    for (int i=0; i<n; i++)
    {
        scanf("%d", &ptr[i]);
    }
    printf("The Array is \n");
    
    for (int i=0; i<n; i++)
    {
        printf("%d\t", ptr[i]);
    }
    printf("\n");

    n = 10;
    ptr = (int*) realloc(ptr, 10 * sizeof(int));
    
    for (int i=0; i<n; i++)
    {
        scanf("%d", &ptr[i]);
    }
    printf("The New Array is \n");

    for (int i=0; i<n; i++)
    {
        printf("%d\t", ptr[i]);
    }
    
    return 0;
}