State Machines 

**Serial.begin(9600)** --> bit/s rate of USB serial connection between
board and monitor: must match up 

**Serial.println(variableName) MUST BE SEPERATE FROM WORDs**

**State Machines**
- behaviour of system goes from one state to another based on series of events/actions 

- blinking LED is state machine 
- 2 states: on or off 
ledState = state Variable 
- 1s has passed is the event that moves it to the other state = transition 
- digitalWrite() = action 
- LED blink on 1 second and off 1 second (depends on millis)

**ENUM**
- name the state (user defined)
- use type STATE = real C class 
- can use: 

enum State { LED_OFF, LED_ON }; //EACH ONE FILLED IN REPRESENTS 0, 1 

//to use them 
enum State state = LED_OFF; //STATE variable 

state = LED_ON; //transition 
if(state == LED_OFF){...} //test 
- better way to give names to numbers 
ex. const TRUE 1; --> enum State {FALSE,TRUE};
enum State state = TRUE; 


**SWITCH CASE** 

**jumps to case and reads down line by line TILL BREAK OR CLOSING BRACKET** --> if no break it will move to 
next LINE (not because state = 2) 
**ALWAYS WRITE BREAKS + WRAP CASES IN BRACKETS FOR EASIER**
- ex. 
                                        switch (state) {
                                        case 1: {
                                            state = 2;
                                            break;
                                        }
                                        case 2: state = 3; break;
                                        case 3: state = 1; break;
                                        default: do0();  
                                        }
- Case 2's line runs bc/ SWITCH FELL INTO IT, not because state happened to be 2
- have DEFAULT CASE FOR ELSE 
- AFTER CASE 3 --> falls to ending bracket (no looping around)
- loop, read the clock and inputs --> use SWITCH CASE 

- specify which bubble/state that the led moves into 
- if (now - stateStart >= INTERVAL){
    digitalWrite(LED_PIN, HIGH); 
    stateStart += INTERVAL; //timer for stateStart 
    state = LED_ON; 
}


- only care about press when LED turned on 