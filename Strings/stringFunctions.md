String functions (string.h) 

- **include string.h** 

- int strlen(char* str)
  Gives the length of the string 
  RETURNS EVERYTHING EXCLUDING THE '\0'

- int strcmp(char* left, char* right)
  Check if two strings are identical (0 means identical)
  - return negative if str1 = a, and str2 = b 
  - return positive if str1 = b and str2 = a 

- char* strcat(char* dst, char* src)
  Concat everything in src to the end of dst 

- char* strcpy(char* dst, char* src)
  copies everything in src to dst ( replace ) 
  1 to 1 copy 

strcmp("a22111", "22231"); 

- char* strecpy 
- returns the destination 

- strings only read only 