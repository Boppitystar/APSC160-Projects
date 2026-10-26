/**
 * Purpose: computes the number of ways to select r (integer) distinct objects
 * from a group of n (integer) distinct objects  
 * @param r number of distinct objects selected
 * @param n group of total distinct objects to select from 
 * @return number of ways to select r (integer) objects from n(integer) objects 
 */
int choose(int r, int n){
    return factorial(n) / (factorial(r) * factorial(n - r)); 
}

/**
 * Purpose: calculates the factorial of a non negative integer 
 * @param number a non negative integer 
 * @return integer factorial of the non negative integer number 
 */
int factorial(int number){
    //for case number = 0, result is 1 
    int result = 1; 
    int next_term = number - 1; 

    //multiplies the stored value of number by the next term (n - c) where c decrements from -1 in factorial
    while (next_term > 0){ 
        number *= next_term;
        result = number; 
        next_term--; 
    }

    return result; 
}