/**
 * All the difficult screencasts 
 */
#include <stdio.h>

int main (void){
    int a = 3; 
    int b = 3;
    int c = 3; 

    /**
     *  Postfix addition, checks condition/EVALUATES before adding 
     * */ 
    if (a++ < 4){
        printf("%d", a);
        printf("added after increment \n");
    }

    /**
     *  Testcase condition 
     * */ 
    if( a < c && b < c )
        printf( "%d", c );
    else if( a < b )
        printf( "%d", b );
    else
        printf( "%d", a );

    /**
     *  Testcase condition ---- VAR 2 HAS NOT BEEN DECLARED CANNOT USE 
     * */ 
    /*int var1 = 10;
    if ( var1 /2 >= 5) {
        int var2 = var1 /2;
    } else {
        int var2 = var1 ;
    }
    printf ( " Input : %d , Output : % d \n " , var1 , var2 ) ;
    */
    


}