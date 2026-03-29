#include <stdio.h>

struct employee
{
    int code;
    float salary;
    char name[20];
};

int main(){
    struct employee e1;
    e1.code = 33;
    struct employee *ptr;
    ptr = &e1;

    // now we can print structure elements using
    printf("%d\n", (*ptr).code);

    // or we can use arrow operator to get the same result
    printf("%d", ptr->code);

    return 0;
}