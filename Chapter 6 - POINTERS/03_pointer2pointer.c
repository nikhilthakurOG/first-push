#include <stdio.h>

int main(){
    int i = 6;
    int*j = &i;
    int**k = &j;

    printf("The address of i %p\n", &i);
    printf("The address of i %p\n\n", j);

    printf("The address of j %p\n", &j);
    printf("The address of j %p\n\n", k);

    printf("The value of i is %d\n", i);
    printf("The value of i is %d\n", *j);
    printf("The value of i is %d\n", *(&i));
    printf("The value of i is %d\n", **(&j));

    return 0;
}