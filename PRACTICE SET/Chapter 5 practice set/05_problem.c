#include <stdio.h>

int main(){
    int a = 4;
    printf("%d %d %d\n", a, ++a, a++);
    // the output will be 6 6 4
    // because the evaluation order is right to left

    return 0;
}