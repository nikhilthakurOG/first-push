#include <stdio.h>

// Take name and salary of two employees as input from user and write them to a text file in the below format
//   Name1, 3300
//   Name2, 7700

int main(){
    FILE *ptr;
    char name1[30], name2[30];
    int salary1, salary2;
    ptr = fopen("Employee.txt", "w");

    printf("Enter the name of First Employee: ");
    scanf("%s", name1);
    printf("Enter the salary of First Employee: ");
    scanf("%d", &salary1);

    printf("Enter the name of Second Employee: ");
    scanf("%s", name2);
    printf("Enter the salary of Second Employee: ");
    scanf("%d", &salary2);

    fprintf(ptr, "%s", name1);
    fprintf(ptr, "%s", ", ");
    fprintf(ptr, "%d", salary1);
    fprintf(ptr, "%c", '\n');

    fprintf(ptr, "%s", name2);
    fprintf(ptr, "%s", ", ");
    fprintf(ptr, "%d", salary2);
    fprintf(ptr, "%c", '\n');

    fclose(ptr);

    return 0;
}