#include <stdio.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};


int main(){
    struct employee facebook[10];  // an array of structures
    // we can access the data using
    facebook[0].code = 100;
    facebook[1].code = 77;

    facebook[0].salary = 50000;
    facebook[1].salary = 100000;

    printf("Your facebook code of index 0 is %d\n", facebook[0].code);
    printf("Your facebook code of index 1 is %d\n\n", facebook[1].code);

    printf("Your facebook salary of index 0 is %.2f\n", facebook[0].salary);
    printf("Your facebook salary of index 1 is %.2f\n", facebook[1].salary);

    return 0;
}