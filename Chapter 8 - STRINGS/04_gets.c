#include <stdio.h>

// We use fgets instead of gets due to 'buffer overflow' problem

int main(){

    char st[30];
    gets(st); // The entered string is stored in st

    printf("Here is your printing string -- %s\n", st);

    puts(st); // prints the string & places the cursor on the next line
    printf("Nikhil");

    return 0;
}