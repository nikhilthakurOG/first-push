#include <stdio.h>
#include <string.h>

struct employee
{
    int code; // This declares a new user defined data type
    float salary;
    char name[20];
};  // semicolon is important

int main(){
    struct employee e1, e2;
    e1.code = 4511;
    strcpy(e1.name, "Nikhil");
    e1.salary = 10000;

    printf("%d %.2f %s", e1.code, e1.salary, e1.name);
    printf("\n");

    struct employee charles = {12, 45000, "Charles olivera"};
    printf("%d %.2f %s", charles.code, charles.salary, charles.name);

    return 0;
}