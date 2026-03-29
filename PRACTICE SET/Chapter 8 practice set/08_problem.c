#include <stdio.h>
#include <string.h>

// Write a program to check whether a given character is present in a string or not


int main(){
    int contains = 0;
    char str[100];
    gets(str);
    
    char c;
    scanf("%c", &c);
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == c)
        {
            contains = 1;
            break;
        }
    }
    if (contains){
        printf("Yes, it contains the character that you specified\n");
    }
    else{
        printf("Sorry, it does not contain the charcter that you specified\n");
    }

    return 0;
}