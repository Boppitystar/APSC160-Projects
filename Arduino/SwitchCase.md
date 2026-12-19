Common Mistakes 

randomSeed(analogRead(A0))

1. pass correct parameters
int digitalRead(int pin)
void digitalWrite(int pin, int state)

for (int i = 0; i < 7; i++){
    pinMode(SEGMENT[i])
}
- batch operations to a pin, use loops! 

2. Simulator does not care about pinMode, but autograder does 
MAKE SURE TO CHECK THE PINMODE 
3. READ QUESTION PROMPT CAREFULLY 

and ... 

4. SEI survey 

- seperate delay into individual state functions 

void onState0(){
    if started == 0
    started = millis()
    state++; 
}

void onState1(){
    if (release){
        unsigned long howLongPressed = millis() - start; 

        if (howLongPressed > 800){
            state = 7;
        }else state = 2; 
        
        //always remember 
        start = millis(); 
    }
}

void onState2(){
    if(millis() - start > 1000){
        state = 8;
    }else if (pressed){
        state = 9; 
    }
}