**Strings**
- sizeof(a[10]) is the size of the whole STRING ARRAY 
    - the empty spaces get filled with '\0' and count as one 

- sizeof(array) = the declared number of boxes. 
- strlen(s) = the characters before the first '\0'.

- strcmp(a, b) = compares 2 strings box to box --> at first box that differs, subtract 
a[box] - b[box] and return the value of the ASCII code 
- ASCII: UPPERCASE LETTERS come before LOWERCASE 
- 0 IF SAME 
- < 0 IF LOWERCASE - UPPERCASE (\0 = 0 ASCII Value)
- > 0 if result it positive (later in alphebet - earlier in alphabet)
Example: 
    strcmp("Apple", "apple")
    index:      0
    "Apple":   'A'  = 65
    "apple":   'a'  = 97
            ^ first difference: 65 - 97 < 0   ->  negative

- isalnum() ---> checks if the thing is NUMBER or DIGIT 

- toupper('7') --> will return 7, always returns character modified or OG 


**Arrays**
- void zeroInt(int x) {x = 0;}
- passing variables to functions are PASS BY VALUE - local variable in main does not get modified, local variable gets destroyed after 

- passing array as local parameter - pass address of **first box a[0] to modify array inside main function**
    - void function change an array. It writes into the caller's boxes, nothing needs to be returned.
    - scanf("%19s", word) needs no &. STRING ARRAY IS ALREADY ADDRESS.
    An int k is a value, so it needs &k (already has address, just needs to access it)
    - 
    - **sizeof on an ARRAY PARAMETER does not give the array's size --> measures HOW BIG/LONG THE address is **.(8 bytes on a typical computer). That's why **functions that work on arrays take a separate size parameter.**


- Midterm 2 misconception: function can both **GIVE BACK and MODIFY a value** for the array 
- can call function without storing value ex. largest(data, 5); (value gets thrown away)
(ex. int removeDups(int a[], int n)) changes the array + GIVES back the count 











**Fundamentals**
- printf("%-4d", 7) --> NEGATIVE PRINTS SPACES **BEHIND** THE CHARACTER 7 
- printf("%03d", 7) --> prints 007 with 0's instead of spaces 

- scanf returns =  no. of VALUES successfully READ 
    ex. If the user types abc where %d expects a number, it returns 0.

- important flags to understand --> ALL vs ANY 
- if the question asks if ALL EQUAL that means we set flag = 1 to start and turn to 0 if we catch any one instance that is not equal 
- if ANY EQUAL - set flag = 0 and turn to 1 as soon as we get on equal 