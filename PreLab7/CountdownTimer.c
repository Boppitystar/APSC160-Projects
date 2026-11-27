/**
 * Purpose: counts down the seconds from 9-0 and displays them on digital display
 * starting from incremented value decided by button presses. stops at decimal place with digit 0
 * 
 * //arduino can digital write to input pin and read from writing pin 
 */

const byte SEG_PINS[7] = {2, 3, 4, 5, 6, 7, 8};
const byte DP_PIN = 9;
const byte BUTTON_PIN = 11;
const byte SWITCH_PIN = 12;

const int SHORT_INTERVAL = 10;

const byte DIGIT_SEGMENTS[10][7] = {
  {1, 1, 1, 1, 1, 1, 0},
  {0, 1, 1, 0, 0, 0, 0},
  {1, 1, 0, 1, 1, 0, 1},
  {1, 1, 1, 1, 0, 0, 1},
  {0, 1, 1, 0, 0, 1, 1},
  {1, 0, 1, 1, 0, 1, 1},
  {1, 0, 1, 1, 1, 1, 1},
  {1, 1, 1, 0, 0, 0, 0},
  {1, 1, 1, 1, 1, 1, 1},
  {1, 1, 1, 1, 0, 1, 1}
};

int currentButtonState = LOW; 

int prevButtonState = LOW; 

int prevSwitchState = LOW; 

int currentSwitchState = LOW; 

int currentDigit = 0;

int countFullSeconds = 0; 


/**
 * Purpose: displays the current digit on 7 segment display 
 * @param digit - specified digit to display (between 0 - 9)
 */
void displayDigit(int digit) {

  int colIndex = 0; 

  for (int colIndex = 0; colIndex < 7; colIndex++) {
    digitalWrite(SEG_PINS[i], DIGIT_SEGMENTS[digit][colIndex]);
  }
}

/**
 * Purpose: 
 */
void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(SEG_PINS[i], OUTPUT);
  }

  pinMode(DP_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT);
  pinMode(SWITCH_PIN, INPUT);

  //set current pin to low and display current digit 
  digitalWrite(DP_PIN, LOW);
  displayDigit(currentDigit);

  prevButtonState = digitalRead(BUTTON_PIN); 
  prevSwitchState = digitalRead(SWITCH_PIN); 
}

/**
 * Purpose: 
 */
void loop() {
    
    //gets current switch state and button state 
    currentButtonState = digitalRead(BUTTON_PIN);
    currentSwitchState = digitalRead(SWITCH_PIN); 


    //if switch moves from low to high -> start countdown (DP turns on at 0)
    if (prevSwitchState == LOW && currentSwitchState == HIGH){

        //start countdown 
        int countdown = currentDigit; 
        int countFullSeconds = 0; 

        //if countdown reaches 0, display the DP 
        if (countdown == 0){
            digitalWrite(DP_PIN, HIGH); 
        }

        countdown--; 
        delay(SHORT_INTERVAL); 
        countFullSeconds++; 

        //display the digit change every 1 second 
        if (countFullSeconds == 100){
            displayDigit(currentDigit);
        }
    }
    
    //if switch moves from high to low -> freeze countdown and DP turns off, allow button presse 
    if (prevSwitchState == HIGH && currentSwitchState == LOW){

        //turns off the decimal place 
        digitalWrite(DP_PIN,LOW); 

        //only allow button to increment digit if switch is low 
        if (prevButtonState == LOW && currentButtonState == HIGH){
        currentDigit++;  
        }

        displayDigit(currentDigit);
    }

    //update the previous switch and button states 
    prevButtonState = currentButtonState; 
    prevSwitchState = currentSwitchState; 
}