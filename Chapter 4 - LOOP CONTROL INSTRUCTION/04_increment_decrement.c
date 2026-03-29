#include <Stdio.h>

int main(){
    int i = 5;
    printf("The value of i is %d\n", i);

    i = i + 5; // 10
    printf("The value of i is %d\n", i);
    
    printf("The value of i is %d\n", i++); // 10
    printf("The value of i is %d\n", i); // 11
    printf("The value of i is %d\n", ++i); // 12

    i +=2; // same as i = i + 2;
    printf("The value of i is %d\n", i);

    // i++ prints first and then increments: (Post increment operator)
    // ++i increments first then prints: (before increment operator)

    return 0;
}