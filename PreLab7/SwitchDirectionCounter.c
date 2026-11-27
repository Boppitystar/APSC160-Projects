/**
 * Purpose: increments or decrements digit display of segments 
 * based on direction of switch 
 */

const int SEG_PINS[7] = {2, 3, 4, 5, 6, 7, 8}; // a..g
const int BUTTON_PIN = 11;
const int SWITCH_PIN = 12;
const int TOTAL_NUMBERS = 10; 
const int TOTAL_SEGMENTS = 7; 

//current digit to be displayed 
int currentDigit = 0; 

//switch right/high = count up, left/low = count down 
int isSwitchRight = HIGH; 

int currentButtonState = LOW; 

int lastButtonState = LOW;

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

  int modeIndex = 0; 

  for (modeIndex = 0; modeIndex < TOTAL_SEGMENTS; modeIndex++){
    pinMode(SEG_PINS[modeIndex], OUTPUT); 
  }

  pinMode(BUTTON_PIN, INPUT); 
  pinMode(SWITCH_PIN, INPUT); 

}

void displayDigit(int digit){

  int colIndex = 0; 

  for (colIndex = 0; colIndex < TOTAL_SEGMENTS; colIndex++){
    
    //read the value to write to same index of SEG_PINS 
    if (DIGIT_SEGMENTS[digit][colIndex] == HIGH){
      digitalWrite(SEG_PINS[colIndex], HIGH); 
    }

    else{
      digitalWrite(SEG_PINS[colIndex], LOW); 
    }
  }

}

void loop() {

  //check current state of switch direction
  isSwitchRight = digitalRead(SWITCH_PIN); 

  //check current state of button press
  currentButtonState = digitalRead(BUTTON_PIN); 

  //button just pressed, increment or decrement digit counter 
  if (lastButtonState == LOW && currentButtonState == HIGH){

    //if switch is right and high, increment counter 
    if (isSwitchRight == HIGH){
      currentDigit++; 
    }

    else {
      currentDigit--; 
    }

    if (currentDigit < 0){

      //how does this line work idk, need to wrap negative numbers to positive 
      currentDigit += 10;
    }
    
    //wrap the digit from 0 - 9 (10 goes back to 0)
      currentDigit = currentDigit % TOTAL_NUMBERS; 

  }

  //display digit
  displayDigit(currentDigit); 

  //update the button direction 
  lastButtonState = currentButtonState; 
}
