#include <stdio.h>

int main(){
    char i = 'A';
    char* j = &i; // j is a pointer pointing to i (j is a character pointer)

    float k = 3.33;
    float* k1 = &k;  // k1 is pointer pointing to k (k1 is float pointer)
    printf("The address of i is %p\n", &i);
    printf("The address of i is %p\n\n", j);

    printf("The address of k is %p\n", &k);
    printf("The address of k is %p\n\n", k1);

    printf("The value at address j is %c\n", *(&i));
    printf("The value at address j is %c\n\n", *(j));

    printf("the value at address k1 is %.2f\n", *(&k));
    printf("The value at address k1 is %.2f\n", *(k1));

    return 0;
}