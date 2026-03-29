#include <stdio.h>

// Write a program to check whether the file exists or not before opening the file

int main(){
    FILE *ptr;
    ptr = fopen("Charles.txt", "r");

    if (ptr == NULL){
        printf("The File does not exit sorry!\n");
    }
    else{

        int num;
        fscanf(ptr, "%d", num);
        printf("The value of num is %d\n", num);

        fscanf(ptr, "%d", num);
        printf("The value of num is %D\n", num);

        fclose(ptr);
    }

    return 0;
}