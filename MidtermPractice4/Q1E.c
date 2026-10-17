#include <stdio.h>

int main (void){
    int x = 3; 

    if (x++ < 4){
        printf("%d", x);
    }
    else {
        printf("E");
    }

    return 0; 
}