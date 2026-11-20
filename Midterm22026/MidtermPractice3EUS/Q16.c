/**
 * Purpose: computes the sum of series according to equation 1 + ... x ^(n)
 * @param N - integer max exponent of x
 * @param x - value of type double
 * @return sum of series 
 */
sdlfjdkk

double sumSeries(int N, double x){
    int index = 0; 
    int sum = 1; //first value without x 
    int term = 0; 

    //1 + x^1 + x^2, ex x = 1 N = 3 
    // 1 + x + x*x + x*x*x
    for(index = 0; index <= N; index++){
        //next term is sum * x
        term = sum * x; 
        sum += ; 
    }
    // 1 + 1 (s = 1 x = 1) = 2 for 2 4

    return sum;
}