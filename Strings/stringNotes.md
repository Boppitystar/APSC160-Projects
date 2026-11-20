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

