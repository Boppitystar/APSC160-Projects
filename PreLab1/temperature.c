/* Author: Stephanie Chang
 * Date: Sept.24, 2026
 * Purpose: checks the condition of the machine under different temperature and pressure conditions 
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_TEMP     300.0
#define MAX_PRESSURE 150.0

int main(void) {
    double air_temperature; 
    double pressure; 
    
    printf("Input temperature(in degrees Celsius) and pressure (in pounds per square inch (PSI) \n");
    scanf("%lf", &air_temperature);
    scanf("%lf", &pressure); 
    
    if (pressure < 0){
        printf("Error: input not valid"); 
    }
    else if ((air_temperature >300 || air_temperature <5) || (pressure >150)){
        printf("Machine is not operating under normal conditions!");
    }

    else if ((air_temperature >250) && (pressure >100)){
        printf("Machine is not operating under normal conditions!");
    }

    else {
        printf("Machine is operating under normal conditions!");

    }

    return 0;
}

