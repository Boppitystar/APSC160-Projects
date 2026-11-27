/**
 * Purpose: press button to increment 7 segment display counter, wraps from 0-9 
 */



//A = 2 
const int SEG_PINS[7] = {2, 3, 4, 5, 6, 7, 8}; // a..g
const int BUTTON_PIN = 11;
const int SWITCH_PIN = 12;
const int TOTAL_DIGITS = 10; //0-9 is 10 digits  
//initally set to high, which is unlocked 
int isSwitchLocked = HIGH; //tracks the status of switch 

//last state is off for start 
int lastPBState = LOW; 

//tracks the current state that it has read 
int currentPBState = LOW; 

//current digit to display based on presses (wrapps back to 0 after 9)
int currentDigit = 0; 

const byte DIGIT_SEGMENTS[10][7] = {
  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  {1,1,1,1,0,0,1}, // 3
  {0,1,1,0,0,1,1}, // 4
  {1,0,1,1,0,1,1}, // 5
  {1,0,1,1,1,1,1}, // 6
  {1,1,1,0,0,0,0}, // 7
  {1,1,1,1,1,1,1}, // 8
  {1,1,1,1,0,1,1}, // 9
};

void setup() {

  int setModeIndex = 0; 

  //assigns the pins to 7 segment display as outputs (index 0 = pin 2)
  for (setModeIndex = 0; setModeIndex < 7; setModeIndex++){
    pinMode(SEG_PINS[setModeIndex], OUTPUT);
  }

  pinMode(BUTTON_PIN, INPUT);
  pinMode(SWITCH_PIN, INPUT); 
}

//finds segment values using row number = input digit 
void displayDigit(int digit){

  //column index is value HIGH or LOW that colIndex = same location/index/locker as the segment Index that stores the pin to turn high or low 
  int colIndex = 0; 

  //set each value from digit segment to corresponding colIndex that it reads from DIGIT SEGMENTS 
  for (colIndex = 0; colIndex < 7; colIndex++){
    
    //reads the current state of value at index --> assign meaning to corresponding segment 
    //ex. colIndex = 0, value = 1, write to pin 2 which is A 
    if (DIGIT_SEGMENTS[digit][colIndex] == 1){
      digitalWrite(SEG_PINS[colIndex], HIGH); 
    }

    else {
      digitalWrite(SEG_PINS[colIndex], LOW); 
    }

  }

}

void loop() {
  
  //checks status of switch
  isSwitchLocked = digitalRead(SWITCH_PIN); 

  //reads the current state of the button pin every time 
    currentPBState = digitalRead(BUTTON_PIN);
  //if unlocked/high, proceed to button press counter and display segment function 
  if (isSwitchLocked == HIGH){ 

    //only allow presses to count if its from LOW -> HIGH 
    if (lastPBState == LOW && currentPBState == HIGH){

        //increment counter that goes into the 7 digit display (wraps from 0 - 9) //on 10th digit, wrap back to 0 
        currentDigit++; 

        currentDigit = currentDigit % TOTAL_DIGITS; 

    } 

  }

  //display and update after 
  displayDigit(currentDigit);

  //update the last pb state to be the current state for next loop 
  lastPBState = currentPBState; 

}
