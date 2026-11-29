/*
 * APSC 160 - millis() in-class, Q2: a retriggerable 2 s light
 *
 * A press turns the LED ON; it stays ON for 2 s, then turns OFF until
 * the next press. A press during the 2 s ON time gives another 2 s,
 * counted from that press. The LED is OFF at power-up.
 * Use millis(), not delay(): while delay() waits, a second press is missed.
 */

const int LED_PIN = 13;
const int BUTTON = 2;      // push-button: HIGH while pressed

const unsigned long ON_TIME = 2000;   // ms the LED stays ON after a press
unsigned long pressTime = 0;          // when the button was last pressed

int prevButtonState = LOW; 
int currentButtonState = HIGH; 

int buttonPressed = 0; 


void setup() {
  
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON, INPUT); 
  
  digitalWrite(LED_PIN, LOW); 
}

void loop() {
  unsigned long now = millis();
  currentButtonState = digitalRead(BUTTON); 
  if (prevButtonState == LOW && currentButtonState == HIGH){
    
    //store the press time in variable 
    //this means that everytime button is pressed, it will restart the reference point to start 2 
    //second counter from 
    pressTime = now; 
    
   	//add flag that button is pressed
    buttonPressed = 1; 
  }
  
  //if the time from press to now (10ms every loop) is < = time interval 
  // and button is pressed
  if (now - pressTime <= ON_TIME && buttonPressed){
    digitalWrite(LED_PIN, HIGH); 
  }


  else {
    digitalWrite(LED_PIN, LOW); 
  }
  
  //have to update prevButtonState 
  prevButtonState = currentButtonState; 
}
