/**
 * Name: Stephanie Chang 
 * Date: Nov. 26, 2026 
 * Purpose: each press event either increments or decrements the number on the 
 * 7 digit display - depends on direction of switch (high = count up), when switch turns 
 * from LOW to HIGH digit resets to 0 immediately 
 * 
 * KEY: SWITCH MUST OPERATE INDEPENDENT (OUTSIDE BUTTON IF STATMENT)
 * part b: if switch is HIGH button is unlocked, if its LOW button is locked 
 */


 //segments a-g on 7 segment display 
const int SEG_PINS[7] = {2, 3, 4, 5, 6, 7, 8};
const int BUTTON_PIN = 11;
const int SWITCH_PIN = 12;
const int LOCK_PIN = 10;
const int TOTAL_SEGMENTS = 7; 
const int TOTAL_DISPLAY_NUMBERS = 10; 

const byte DIGIT_SEGMENTS[10][7] = {
  {1, 1, 1, 1, 1, 1, 0}, //0
  {0, 1, 1, 0, 0, 0, 0},
  {1, 1, 0, 1, 1, 0, 1},
  {1, 1, 1, 1, 0, 0, 1},
  {0, 1, 1, 0, 0, 1, 1},
  {1, 0, 1, 1, 0, 1, 1},
  {1, 0, 1, 1, 1, 1, 1},
  {1, 1, 1, 0, 0, 0, 0},
  {1, 1, 1, 1, 1, 1, 1},
  {1, 1, 1, 1, 0, 1, 1} //9 
};

int prevButtonState = LOW; 
int currentButtonState = LOW; 

//switch starts high double check 
int switchDirection = HIGH; 

//stores previous digit switch 
int prevSwitchDirection = HIGH; 

int currentDigit = 0; 

int lockSwitchState = HIGH; 

/**
 * Purpose: assigns the pin mode input to button and switch pins or 
 * output to segments of display 
 */
void setup(){

    int segmentIndex = 0; 

    //assigns each pin connected to different segments to be outputs 
    for (segmentIndex = 0; segmentIndex < TOTAL_SEGMENTS; segmentIndex++){
        pinMode(SEG_PINS[segmentIndex], OUTPUT); 
    }
    
    pinMode(BUTTON_PIN, INPUT); 
    pinMode(SWITCH_PIN, INPUT);
    pinMode(LOCK_PIN, INPUT); 

}

/**
 * Purpose: prints the specified digit (0-9) on the 7 segment display 
 * @param digit - specified integer digit to be printed in range 0 - 9 
 */
void displayDigit(int digit){

    //row index of digit segments corresponds to number 
    //col index is the value that corresponding segment should be set to 

    int colIndex = 0; 

    //sets each segment to the value (1, 0) corresponding to specified number to be printed 
    for (colIndex = 0; colIndex < TOTAL_SEGMENTS; colIndex++){
        
        //sets each segment for specified digit to value in digit segments array to display number 
        if (DIGIT_SEGMENTS[digit][colIndex] == 1){
            
            digitalWrite(SEG_PINS[colIndex], HIGH); 
        }

        else {
            digitalWrite(SEG_PINS[colIndex], LOW); 
        }
    }
}

/**
 * Purpose: increments or decrements the 7 segment display for every button press 
 * depending on state of lock pin, and switch pin direction 
 */
void loop(){

    //get current state of switch, lock switch and button pressed first 
    switchDirection = digitalRead(SWITCH_PIN); 
    currentButtonState = digitalRead(BUTTON_PIN); 
    lockSwitchState = digitalRead(LOCK_PIN); 
    
    //if switch is moving from low to high, reset to 0
    if (prevSwitchDirection == LOW && switchDirection == HIGH){
        currentDigit = 0; 
    }

    //only allow the button to change if the lock switch is open 
    if (lockSwitchState == HIGH){
    
        //checks if the button is just pressed
        if(prevButtonState == LOW && currentButtonState == HIGH){

            //checks direction of switch, increment or decrement
            if(switchDirection == HIGH){
                currentDigit++; 
            }
            
            else {
                currentDigit--; 
            }

            //wraps the segment values from 0-9 (-1 becomes 9)
            if (currentDigit < 0){
                currentDigit += 10; 
            }

            currentDigit = currentDigit % 10; 
        }
    }

    //displays the digit 
    displayDigit(currentDigit); 

    //update the previous button state to be last current state for next round 
    prevButtonState = currentButtonState; 

    //update the previous switch state to be last current state for next round 
    prevSwitchDirection = switchDirection; 
}
