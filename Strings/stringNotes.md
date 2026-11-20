Tutorial:

char str[LENGTH];

or 

char* str;

- technically don't need a length. It is a regular array with the exception
that it ends with a '\0' (single quote here)

- can just do the while str[i] ! = '\0'

- can not do str[0] = '!'; --> gives segmentation fault 
--> char* str = "some text here"; cannot change it, it is read only 

void processString(char str[]){
    str[0] = '!';
}

processString("my string here"); --> this will crash as well 

instead 

do processString(str); 

str[] = "my string here"; 

- SCANNING THINGS INTO STRING -- can use scanf(%19s, string) WITHOUT AMPERSAND because its an array 
- C automatically treats the string name as address of first slot OR string[0] and then fills the slots up by incrementing index 

- segmentation fault (core dumped) = accessed something out of bounds 
- 1. array size and accessing array is outside the actual array SIZE 
- 2. infinite loop becuase it never eneded 
- 3. timeout 

- snprintf ??
