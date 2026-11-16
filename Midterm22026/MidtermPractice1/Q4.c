/**
 * Name: Stephanie Chang
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC Email: schang49@student.ubc.ca
 * Date: Nov. 16, 2026 
 * Purpose: 
 * Program to play a simple guessing game with the user.
 * Computer generates secret number between 1 and MAX_NUM.
 * User has MAX_ATTEMPTS attempts to guess the number.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX_NUM 100
#define MAX_ATTEMPTS 5
#define TRUE 1
#define FALSE 0

int getSecretNumber(int maxNum);
int getGuess(int attemptsRemaining);
int checkGuess(int guess, int secretNum);

int main(void) {
    int secretNum;
    int guess;
    int attemptsRemaining = MAX_ATTEMPTS;
    int gotIt = FALSE;
   
    srand((unsigned) time (NULL));

    secretNum = getSecretNumber(MAX_NUM);

    //prompts the user to enter guess and checks it against secret Number 
    //for up to 5 attempts or if they got the answer (MAKE SURE TO HAVE 2 FLAGS)
    while (attemptsRemaining > 0 && gotIt == FALSE){
        guess = getGuess(attemptsRemaining); 
        gotIt = checkGuess(guess, secretNum);
        attemptsRemaining--; 
    }
    
    if(gotIt){
        printf( "Congratulations!\n");
    }
    else {
        printf( "Sorry, you have no guesses remaining...\n" );
        printf( "The secret number was %d\n", secretNum );
    }
    return 0;
}

/*
* Returns: a pseudo-random integer between 1 and maxNum.
*/
int getSecretNumber( int maxNum ) {
    return rand() % maxNum + 1;
}
/*
* Tells user number of guesses remaining and prompts for another guess.
* Param: attemptsRemaining – number of guesses remaining
* Returns: the guess entered by the user
*/
int getGuess(int attemptsRemaining) {
    int guess = 0;

    printf("You have %d guesses remaining...\n", attemptsRemaining); 
    printf("Enter your guess: ");
    scanf("%d", &guess); 

    return guess; 
}
/*
* Checks the user's guess against the secret number. Prints message to
* indicate if guess is too low, too high, or user guessed correctly.
* Param: guess - user's guess
* Param: secretNum - the secret number
* Returns: TRUE if user guessed correctly, FALSE otherwise
*/
int checkGuess(int guess, int secretNum) {
    int guessCorrect = FALSE; 

    if (guess == secretNum){
        printf("You got it!\n");
        guessCorrect = TRUE; 
    }

    else if (guess > secretNum) {
        printf("Your guess is too high...\n"); 
    }
    
    else {
        printf("Your guess is too low...\n");
    }

    return guessCorrect; 
}