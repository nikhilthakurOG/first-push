#include <stdio.h>
#include <string.h>

// Make a show function to display the content of employee structure

struct employee
{
    int code;
    float salary;
    char name[20];
};

void show(struct employee e); // function prototype

void show(struct employee e)
{
    printf("Code is %d\nSalary is %.2f\nName is %s\n", e.code, e.salary, e.name);
}


int main(){
    struct employee e1;
    e1.code = 333;
    strcpy(e1.name, "Charles Olivera");
    e1.salary = 50000;

    show(e1);
    
    return 0;
}
