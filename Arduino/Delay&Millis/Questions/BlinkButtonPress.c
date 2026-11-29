/**
 * Purpose: LED blinks normally with 4 seconds on, 4 seconds off. if button pressed 
 * while led is on -> the led turns off for on period 
 * press on off doesn't change anything 
 * 
 * delay = stops program at that line for defined amount of time 
 * CANNOT read any other line in program during this delay 
 * 
 * SOLUTION:  split up the delay into shorter sections to check if button has been pressed
 * within the short intervals 
 */


/*
  This program blinks pin 13 of the Arduino (the
  built-in LED)
*/

// constants
const byte ledPin =  LED_BUILTIN;	 // the number of the LED pin

//KEY: split interval into VERY short intervals so loop runs for
//and only pauses for short intervals while keeping track of time 
const int shortInterval = 10; 
const int interval = 4000;           // interval at which to blink (milliseconds)
const byte PB = 2;

// variables 
int ledState = LOW;             // ledState used to set the LED

int pressedBefore = 0; 

int step = 0; 


void setup() {
  
  pinMode(ledPin, OUTPUT);
  pinMode(PB, INPUT);
}


void loop() {
  
  step++; 

  //checks and turns off ledState for pin if button pressed ONCE 
  //KEY: outside of sequence as they are independent 
  
  //if button is not pressed run on sequence for 4 seconds 
  if (step < 400 && pressedBefore == 0){
    digitalWrite(ledPin, !ledState);
    
    if (pressedBefore == 0 && digitalRead(PB) == HIGH){
      digitalWrite(ledPin, ledState);
      pressedBefore = 1; 
  	}
  }
  
  else {
  	digitalWrite(ledPin, ledState);
   }
  
  //delay must always run, even if button pressed (pause here for specified short time) 
  delay(shortInterval);
  
  //reset step to 0 if it reaches the 8 seconds (one cycle complete), reset number allowed button presses 
  if (step == 800){
    	step = 0;
    	pressedBefore = 0; 
  }
  
}
