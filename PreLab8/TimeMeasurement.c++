const int BUTTON_PIN = 2;

//time variables
unsigned long now = 0; 
unsigned long lastPressTime = 0; 
unsigned long elapsedTime = 0; 

//button press constants 
int lastButtonState = LOW; 
int currentButtonState = LOW;

//set counter to check if first button pressed yet 
int isFirstPress = 1;

void setup() {
  pinMode(BUTTON_PIN, INPUT);
  Serial.begin(9600);
}

void loop() {
  //get current time and button state 
  now = millis(); 
  currentButtonState = digitalRead(BUTTON_PIN);
  
  //button pressed
  if (lastButtonState == LOW && currentButtonState == HIGH){

    //if first press
    if (isFirstPress == 1){
      //no printing 
      //set first press to false 
      isFirstPress = 0; 
    }

    else {
      elapsedTime = now - lastPressTime; 
    
      // Print ELAPSED:<ms> for every press from the 2nd one onward.
      Serial.print("ELAPSED:");
      Serial.println(elapsedTime); 
    }

    //updates last press time 
    lastPressTime = now;
  }

  //update the previous button state 
  lastButtonState = currentButtonState;
}
