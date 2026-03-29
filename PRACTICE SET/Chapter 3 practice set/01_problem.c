#include <stdio.h>

int main(){
    int a = 10;
    // here '==' operator is not used and inside if there is non-zero value so the statement inside if will be executed
    if (a = 11){
        printf("I am 11");
    }
    else {
        printf("I am not 11");
    }

    return 0;
}