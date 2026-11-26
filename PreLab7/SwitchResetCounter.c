/**
 * ADD COMMENTS
 * Purpose: switch resets the counter to 0, is independent of buttons that increment the value 
 */


const int SEG_PINS[7] = {2, 3, 4, 5, 6, 7, 8}; // a..g
const int TOTAL_NUMBERS = 10; 
const int BUTTON_PIN = 11;
const int SWITCH_PIN = 12;

int isSwitchOn = HIGH; 

int lastSwitchState = LOW; 

int currentButtonPress = LOW; 

int lastButtonPress = LOW; 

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

  int modeIndex = 0; 

  for (modeIndex = 0; modeIndex < 7; modeIndex++){
    pinMode(SEG_PINS[modeIndex], OUTPUT); 
  }

  pinMode(BUTTON_PIN, INPUT);
  pinMode(SWITCH_PIN, INPUT); 

}

void displayDigit(int digit){
  
  //column is the segment value 
  int colIndex = 0; 

  for(colIndex = 0; colIndex < 7; colIndex++){
    
    if (DIGIT_SEGMENTS[digit][colIndex] == 1){
      digitalWrite(SEG_PINS[colIndex], HIGH);
    }

    else {
      digitalWrite(SEG_PINS[colIndex], LOW);
    }

  }

}

void loop() {
    //checks the current state of the switch
    isSwitchOn = digitalRead(SWITCH_PIN); 

    //checks if button pressed 
    currentButtonPress = digitalRead(BUTTON_PIN); 

    //startup = 0 

    //switch off --> on --> immediately set to 0 
    if (lastSwitchState == LOW && isSwitchOn == HIGH){
      currentDigit = 0; 
      displayDigit(currentDigit);
    }

    //button presses increase digit displayed but doesn't interfere with the switch 
    if (lastButtonPress == LOW && currentButtonPress == HIGH){
      
      currentDigit++; 

      currentDigit = currentDigit % TOTAL_NUMBERS; 
    }

    //displays current digit 
    displayDigit(currentDigit); 

    //updates switch state and button state 

    lastSwitchState = isSwitchOn; 

    lastButtonPress = currentButtonPress; 
}
