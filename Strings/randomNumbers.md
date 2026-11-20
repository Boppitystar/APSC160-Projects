Random numbers (stdlib.h) 

**INCLUDE <stdlib.h> DIFFERENT THEN <stdio.h>

- void srand(int seed)
  set the seed of random number generation 

- if srand not called 

- int rand()
  Generate a random number between 0 to RAND_MAX (inclusive)


If you need random number from [0, b): 
 rand() % b; (will never give b)

If you need random number from [a, b + a); 
 rand() % (b-a) + a; 


Please add srand call and comment it out 


DONT INCLUDE #include <time.h>
//srand(time(NULL))

dont do 

rand()

int rng = rand(); 

// srand(time(NULL)); 


char** arr = { "a", "b", "c"}; 

char** same as char[][]

char* str1; 

char* str2; 

arr[rand() % 3]

// while((strcmp(str2 = arr[rand()%3], str1) != 0)); 