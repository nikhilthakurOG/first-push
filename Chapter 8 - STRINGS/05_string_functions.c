#include <stdio.h>
#include <string.h>

int main(){
    char st[] = "Nikhil";

    char s1[] = "Islam";
    char s2[] = " Makhachev";
    printf("%d\n", strlen(st));

    char target[30];
    strcpy(target, st); // target now contains "Nikhil"
    printf("%s %s\n", st, target);

    strcat(s1, s2); // s1 now contains "Islam Makhachev"
    printf("%s %s\n", s1, s2);

    int a = strcmp("far", "ajoke");
    int b = strcmp("far", "joke");
    printf("%d\n", a);
    printf("%d\n", b);

    return 0;
}