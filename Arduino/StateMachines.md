State Machines 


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

enum State { LED_OFF, LED_ON }; //0, 1 
enum State state = LED_OFF; //STATE variable 

state = LED_ON; //transition 
if(state == LED_OFF){...} //test 


- loop, read the clock and inputs --> use SWITCH CASE 
- specify which bubble/state that the led moves into 
- if (now - stateStart >= INTERVAL){
    digitalWrite(LED_PIN, HIGH); 
    stateStart += INTERVAL; //timer for stateStart 
    state = LED_ON; 
}


- only care about press when LED turned on 


- quiz 8 covers random numbers and state machines 