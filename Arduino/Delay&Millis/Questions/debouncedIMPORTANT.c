/*
 * APSC 160 - millis() in-class, Q3: debounced toggle
 *
 * Each press of the button toggles the LED once, even when the
 * contact bounces (a few ms of fast LOW/HIGH changes on press and
 * on release). The LED starts OFF.
 * A new button level counts only after it has stayed the same for
 * DEBOUNCE_DELAY ms. Use millis(); debouncedRead() must never wait.
 */

int const buttonPin = 2;      // push-button: HIGH while pressed
int const ledPin = 13;        // LED

unsigned long const DEBOUNCE_DELAY = 50;   // ms

// Used by debouncedRead()
int lastReading = LOW;              // raw reading on the previous call
int stableState = LOW;              // the accepted (debounced) button level
unsigned long lastChangeTime = 0;   // when the raw reading last changed
unsigned long currentTime = 0; 

// Used by loop()
int ledState = LOW;
int lastStable = LOW;               // debounced level on the previous pass

int debouncedRead(int pin);


void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  int state = debouncedRead(buttonPin);

  // TODO: when the debounced level goes from LOW to HIGH, toggle the LED
  if (lastStable == LOW && state == HIGH){
   	
    //change the state to be opposite of what it was before (if on go off if off go on) 
    ledState = !ledState; 
    
    digitalWrite(ledPin, ledState); 
  }
    
  // TODO: remember the debounced level for the next pass
  lastStable = state; 
}

// Returns the debounced level of the button on `pin`.
// A new level is accepted only after the raw reading has stayed the
// same for more than DEBOUNCE_DELAY ms. Returns at once: no waiting.
int debouncedRead(int pin) {
  int reading = digitalRead(pin);
  
  currentTime = millis(); 

  // TODO: if reading differs from lastReading, the contact moved:
  //       store millis() in lastChangeTime
  if (reading != lastReading){
    lastChangeTime = millis(); 
  }

  // TODO: if the reading has not changed for more than DEBOUNCE_DELAY ms,
  //       accept it: copy it into stableState
  if(currentTime - lastChangeTime > DEBOUNCE_DELAY){
    
    stableState = reading; 
  }
  
  
  // TODO: save reading in lastReading
  lastReading = reading; 

  return stableState;
}
