#include <stdio.h>

// EOF means End of file

int main(){
    char ch;
    FILE *ptr;
    ptr = fopen("Nikhil3.txt", "r");

    while (1)
    {
        ch = fgetc(ptr);
        printf("%c", ch);
        // when all the contents of file has been read break 
        if (ch == EOF){
            break;
        }
    }
    fclose(ptr);

    return 0;
}