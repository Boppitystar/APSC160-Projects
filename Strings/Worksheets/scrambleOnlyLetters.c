/**
 * In Class: 3.6 String Scrambler take home 
 * 
 * Goal: 
 * shuffles only the letters A-Z and a-z, spaces punctuation and digits stay 
 * exactly where they are 
 * 
 * Notes: create 2nd array stores int location of position 
 * in int array of positions --> run shuffle over array of positions to swap 
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

#define MAX_LEN 100   /* you may assume strlen(s) <= MAX_LEN */

void scramble_letters(char s[]) {
    
    int storeIndex = 0; 
    int writeIndex = 0; 
    int index = 0; 
    int len = strlen(s); 
    int totalNumberLetters = 0;
    int storeLettersIndex[MAX_LEN]; 
    
    for (storeIndex = 0; storeIndex < len; storeIndex++){
        
        //isalpha returns non zero number if it is a letter 
        //a.b.c --> letters at 0, 2, 4
        if (isalpha(s[storeIndex]) != 0){
            storeLettersIndex[index] = storeIndex; 
            index++; 
        }
    }

    totalNumberLetters = index; 

    //Apply fisher yates shuffle to only positions with letters 
    for (writeIndex = totalNumberLetters - 1; writeIndex > 0; writeIndex--){
       
        //make randon integer for swap for range of indexs with letters
        //ex. 0 - 2 because length of the storeIndex 
        int randIndex = rand() % (writeIndex - 1); 
        //store current index of the actual letters, perform swap with numbers that 
        //correspond to the letters 
        char temp = s[storeLettersIndex[writeIndex]];
        
        //swap a to be store letter index, random from within box of letters 
        s[storeLettersIndex[writeIndex]] = s[storeLettersIndex[randIndex]]; 

        //swap the stored value back into rand index place 
        s[storeLettersIndex[randIndex]] = temp; 

    }
    
}

int main(void) {
    srand(time(NULL));  // seed the random number generator ONCE, here
    char str[] = "Hi, Bob!";
    printf("Before: %s\n", str);
    scramble_letters(str);
    printf("After:  %s\n", str);
    return 0;
}
