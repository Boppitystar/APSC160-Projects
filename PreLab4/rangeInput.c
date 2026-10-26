/**
 * Purpose: repeatedly prompts the user for input between specified 
 * min and max range (inclusive ) of accepted value until input is in range 
 * @param min minimum accepted value for input 
 * @param max maximum accepted value for output 
 * @return accepted input between min and max range
 */
int getValueInRange(int min, int max){
    int value = 0; 
    
    //prompts user to enter value between min and max 
    printf("Enter a integer number between %d and %d inclusive: \n", min, max);
    scanf("%d", &value);

    //prompts user to enter new value if value entered is outside range 
    while (value < min || value > max){
        printf("Error: enter value between %d and %d inclusive: \n", min, max);
        scanf("%d", &value); 
    }

    return value;
}