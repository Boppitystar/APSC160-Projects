/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca 
 * Date: Nov. 20, 2026
 * Purpose: user is given 5 attempts to guess 2 words from a combined and scrambled string,
 * this string is generated from pulling 2 random words from a pre defined word list and scrambles them
 * 
 * Lab 6:
 * gives hint of each character 
 */
#include <stdio.h>
#include <stdlib.h> //MUST INCLUDE 
#include <string.h>
#include <time.h>

#define MAX_ATTEMPTS 5 
#define MAX_WORD_LENGTH 20 

char wordList[][MAX_WORD_LENGTH] = { "monkey", "lion", "horse", "mouse", "zebra", "elephant", "bunny", "chinchilla" };

// The number of elements(words) in wordList
const int wordCount = sizeof(wordList) / sizeof(wordList[0]);

//FUNCTIONS COMMENTS SBOBOBOBOBOBOBOBO ADD THEM FIRST  
/**
 * Purpose: scrambles the letters in original string so that they are different from original 
 * @param scrambled - string containing scrambled letters 
 * @param original - input string of 2 words unscrambled 
 */
void shuffleLetters( char scrambled[], const char original[]);

/**
 * Purpose: prints the hint 1 for version A 
 * @param 
 * @return 
 */
void printHintA(const char hintWord[], char hintTextPrint[], int lettersToReveal); 

/**
 * Purpose: 
 * @param 
 * @return 
 */
//DECLARE FUNCTION HERE 

int main (void){

    //Part 1: generate 2 random indices that are different from each other to pick word 1 and word 2 
    //from word list 

    srand(time(NULL)); 
    int word1Index = 0; 
    int word2Index = 0;    
    //must set the max string length if you don't put text in it, also if u need to add on to il ater 
    char word1[MAX_WORD_LENGTH];
    char word2[MAX_WORD_LENGTH]; 
    

    //generates the 2 indices 
    word1Index = rand() % wordCount; 

    do {

        word2Index = rand() % wordCount; 

    } while (word2Index == word1Index); 

    //copies the 2 different words from word list in to string word 1 and word 2 based on the indices 
    strcpy(word1, wordList[word1Index]); 
    strcpy(word2, wordList[word2Index]); 

    //Part 2: combine word into 1 string for scrambling 
    //create string that contains both words 

    //SIZE IMPORTANT: must fit 2 words and the end '\0' 
    //REMEMBER THE INDEXES is one less the word length and is better 
    //only scramble after 
    char scrambledCombined[MAX_WORD_LENGTH * 2]; 

    //second string that is just original 2 words concenated to make sure this is never output 
    //goes into the scramble letters functions as it could scramble to this 
    char combined[MAX_WORD_LENGTH * 2];

    //copies the first word in combined 
    strcpy(combined, word1); 

    //concenates word2 to end of word1 in scrambledCombined
    strcat(combined, word2); 
    
    //must scramble letters before allowing user to play game 
    shuffleLetters(scrambledCombined, combined); 

    //Part 3: allow user to guess word up to 5 attempts, and if they haven't gotten the second word yet 
    printf("Guess the two words hidden in: %s\n", scrambledCombined); 

    //string for guess value 
    char guess[MAX_WORD_LENGTH];
    //make seperate string to store the hint 
    char hintWord[MAX_WORD_LENGTH];
    //make seperate string to print section of hint 
    char hintTextPrint[MAX_WORD_LENGTH]; 
    int attempts = MAX_ATTEMPTS;
    int wrongGuessCount = 0; 
    int lettersToReveal = 0; 
    int foundWord1 = 0, foundWord2 = 0;

    while (attempts > 0 && (foundWord1 != 1 || foundWord2 != 1)){
        printf("You have %d attempts remaining. Enter your guess: \n", attempts); 
    
        
        //have to increment attemps somewhere 
        attempts++; 
        
        //must have size of scanf AND DONT NEED AMPERSAND  
        scanf("%19s", guess);

        //first case: user guess word 1 o
        //guessing a word that was already guessed is incorrect, so make sure word can only be guessed once 
        if (strcmp(guess, word1) == 0 && foundWord1 == 0){
            
            printf("found first word \n"); 
            //guessed word 1 correct 
            foundWord1 = 1; 

            //reset the wrongguesscount for next word 

            wrongGuessCount = 0; 
        }

        else if (strcmp(guess, word2) == 0 && foundWord2 == 0){

            printf("found 2nd word. \n"); 
            //guessed word 2 correct 
            foundWord2 = 1; 

            wrongGuessCount = 0; 
        }

        else {
            printf("Incorrect: Please try again. \n"); 

    
            //Part 4: give hint based on word guess KEY: use indexnumber to restrict hint given 

            //increment wrong guess count = number of hints to review 
            wrongGuessCount++; 

            //2 options: reveal hint for word based on which one is wrong, so copy it to hintword to edit 
            if (foundWord1 == 0){
                strcpy(hintWord, word1);
            }
            else {
                strcpy(hintWord, word2);
            }
            
            int hintWordLength = strlen(hintWord); 
            //2nd condition to only allow leters to reveal up to the word length 
            lettersToReveal = wrongGuessCount; 
            if (lettersToReveal > hintWordLength){
                letterstoReveal = hintWordLength; 
            }

            printHintA(hintWord, hintTextPrint, lettersToReveal);

        }
    }

     // Display final result
    
    if (foundWord1 == 1 && foundWord2 == 1) {
        printf("Correct! You found both words in %d attempts.\n", attempts);
    }
    
    else {
        printf("\nYou've used all your attempts! The correct words were '%s' and '%s'.\n", word1, word2);
    }

    return 0; 
}

//prints the hint based on guess 
void printHintA(const char hintWord[], char hintTextPrint[], int lettersToReveal){

    int index = 0; 

    //need condition to make sure it does not print more than the word 1 

    for (index = 0; index < lettersToReveal; index++){
        hintTextPrint[index] = hintWord[index]; 
    }

    hintTextPrint[lettersToReveal] = '\0'; 

    printf("Hint: %s", hintTextPrint); 

    return;
}

void shuffleLetters( char scrambled[], const char original[]){

    //find string length of the original for the range of index 
    int len = strlen(original); 
    int index = 0; 

    //KEY: MUST COPY THE original string into scrambled to in order for it to scramble instead of just copying 
    strcpy(scrambled, original); 

    do {

        //since if word length is 20, index is 0 - 19 
        for (index = len - 1; index >= 0; index--){
            int randIndex = rand() % (index + 1); //random number from 0 to index 
            
            char temp = scrambled[index]; 

            scrambled[index] = scrambled[randIndex]; 

            scrambled[randIndex] = temp; 

        }


        //other option for fisher yates shuffle 
        
        /**
         * 
            void swap(char* arr, int i, int j){
                char temp = arr[i];
                arr[i] = arr[j]; 
                arr[j] = temp; 
            }

            void shuffle(char* arr){
                int len = strlen(arr); 

                for (int i = 0; arr[i] != '\0'; i++){
                    swap(arr, i, rand() % len); 
                }
            }
         */


    } while (strcmp(scrambled, original) == 0); 
    //incase they are the same 

}

