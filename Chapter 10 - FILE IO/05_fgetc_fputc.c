#include <stdio.h>

int main(){
    // FILE *ptr;
    // ptr = fopen("Nikhil3.txt", "r");
    // char c = fgetc(ptr);  // used to read a character from file
    // printf("%c", c);

    FILE *ptr;
    ptr = fopen("Nikhil3.txt", "a");
    fputc('n', ptr);

    return 0;
}