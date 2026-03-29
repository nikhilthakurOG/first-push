#include <stdio.h>

// If the passed variable is changed inside the function, the function call doesn't change the value in 
// in the calling function

int change(int a);

int change(int a){
    a = 77;  // Misnomer
    return 0;
}

int main(){
    int b = 22;
    change(b);  // The value of b remains 22
    printf("b is %d\n", b);

    return 0;
}