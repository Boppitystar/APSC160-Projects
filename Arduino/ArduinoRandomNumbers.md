Random Numbers 

**random(3, 9)** --> returns numbers from 3 to 8 
- (9 is upper bound --> like i < 9 in for loops)

**every time in program must be in milliseconds** --> bc/ millis counts in seconds 
- ex. get range 2 - 7 (in multiples of 1 second) --> *rand(2,7) x 1000UL;* 
- only 2000 ms, 4000 ms (no 4329 ms)
- UI (means number is unsigned long)

**ANY MILLIS TIME COMPARISON MUST BE unsigned long** --> long stores 32 bits = 42 days of ms 
- unsigned = cannot be negative 
- int (16 bits) only stores up to 32767, which is 33 seconds (not enough time) 

**seed with randomSeed(analogRead(A0));**
- seed the random number generator using NOISE from floating analog pin
    