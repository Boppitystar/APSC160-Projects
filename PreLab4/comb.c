/** //ASK TA IF FUNCTION NEED THIS 
 * Name: Stephanie Chang 
 * Student Number: 21744917 
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 22, 2026 
 * Parameters: two non negative integers 
 * Purpose: computes nCr, number of unique ways to pick r distinct opjects from group of n distinct objects 
*/

int choose(int n, int r){
    int result = factorial(n) / (factorial(r) * factorial(n - r)); 
    return result; 
}


//can i just call the previous function ask 
int factorial(int number){
    int result = 1; //case where number is 1
    int decrement = number - 1; 
    
    //multiply for as long as decrement is greater than 0 
    while (decrement > 0){
        //saves previous value of number multipled by decrement 
        number *= (decrement); 
        //updates result 
        result = number; 
        decrement--;
    }

    return result; 
}