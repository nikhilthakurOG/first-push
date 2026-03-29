#include <stdio.h>
#include <string.h>

// Write a program to take string as an input from the user using %c and %s confirm that strings are equal

int main(){
    char str[7];
    scanf("%s", str);
    printf("%s\n", str);

    for (int i=0; i<7; i++)
    {
        scanf("%c", &str[i]);
        fflush(stdin);
    }
    str[7] = '\0';

    printf("%s", str);

    return 0;
}