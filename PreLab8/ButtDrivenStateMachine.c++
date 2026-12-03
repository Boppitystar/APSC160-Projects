// APSC 160 Prelab 8: button-driven state machine
// Name: Stephanie Chang 
// Student number:

const int BUTTON_PIN = 2;   // pressed = HIGH (external pull-down)

//variables to keep track of button press 
int currentButtonState = LOW; 
int lastButtonState = LOW; 

//keep track of time 
unsigned long currentTime = 0; 

//positive direction is from 2 -> 3 
int isPositiveDirection = 0;  

//enum NAME {name for 0, name for 1, name for 2}; CANNOT DO NUMBERS
//enum State { 1, 2, 3 };

//enum state variable to switch between the states (start up is 1)
//enum State numberState = 1; 

//starting state 
int state = 1; 

void setup() {
  pinMode(BUTTON_PIN, INPUT);
  Serial.begin(9600);
  currentTime = millis(); 

  //IMPORTANT: print first output at startup
  //print output
  Serial.print("STATE:");
  Serial.print(state);
  Serial.print(" T:");
  Serial.println(currentTime);
}

void loop() {
  //read time and button state 
  currentTime = millis(); 
  currentButtonState = digitalRead(BUTTON_PIN);

  //if button pressed, enter the switch case 
  if (lastButtonState == LOW && currentButtonState == HIGH){
    
    //switches the state to next specified state 
    switch(state){
      case 1: 
        //turn positive direction tracker to true
        isPositiveDirection = 1; 

        //move state to next one 
        state = 2; 
        break; 
      case 2:
        //if positive direction is true, move to state 3 
        if (isPositiveDirection == 1){
          state = 3; 
        }
        else {
          state = 1; 
        }
        break; 
      case 3: 
        //turn positive direction tracker to false (moving back)
        isPositiveDirection = 0; 

        //move state to next one 
        state = 2; 
        break; 
    }

    //print output, ensure it matches autograder
    Serial.print("STATE:");
    Serial.print(state);
    Serial.print(" T:");
    Serial.println(currentTime);
  }
  //update button state 
  lastButtonState = currentButtonState; 
}
