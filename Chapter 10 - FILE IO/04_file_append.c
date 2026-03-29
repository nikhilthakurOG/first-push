#include <stdio.h>

int main(){
    FILE *ptr;
    ptr = fopen("Nikhil2.txt", "a");
    char arr[50] = "Nikhil is great\n";

    for (int i=0; i<30; i++){

        fprintf(ptr, "%s", arr);
    }


    fclose(ptr);

    return 0;
}