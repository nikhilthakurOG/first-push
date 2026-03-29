#include <stdio.h>
#include <string.h>

// Write a program to count the occurence of a given character in a string

int main(){
    int count = 0;
    char str[100];
    gets(str);
    
    char c;
    scanf("%c", &c);
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == c)
        {
            count++;
        }
    }
    printf("%d", count);

    return 0;
}