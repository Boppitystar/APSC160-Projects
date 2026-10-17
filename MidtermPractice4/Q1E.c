#include <stdio.h>

int main (void){
    int x = 3;
    int n = 0; 
    int count = 1; 

    int fieldwidth = 123; 

    if (x++ < 4){
        printf("%d", x);
    }
    else {
        printf("E");
    }

    while (count <= 10){
        n++;
        printf("n = %d", n); 
        count++; 
    }
    //my guess is that it prints 10, as it in it runs 10 times  

    printf("Field width test: %1d", fieldwidth); 

    //if number is larger it will overflow the field width 
    return 0; 
}