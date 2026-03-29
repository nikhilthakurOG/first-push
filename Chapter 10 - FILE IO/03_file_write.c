#include <stdio.h>

int main(){
    FILE *fptr;
    fptr = fopen("Charles.txt", "w");
    int num = 3410;
    fprintf(fptr, "%d", num);
    fclose(fptr);
    
    return 0;
}