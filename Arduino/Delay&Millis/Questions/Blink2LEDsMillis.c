/*
 * APSC 160 - millis() in-class, Q1: two LEDs, two rates
 *
 * The red LED toggles every 500 ms, the green LED every 700 ms.
 * Both LEDs start OFF.
 * Use millis(), not delay(): while delay() waits, the other LED
 * misses its toggles
 * 
 * IMPORTANT: set the next time interval using constants instead of millis, because
 * the current time will slip and it won't count accurately
 * have to have seperate state variables for both red and green leds so they don't change 
 * same state. (can have different states at a time) -> results in a 0.9 ms delay
 */

// Pins 
const int RED_LED = 13;
const int GREEN_LED = 5;

// Toggle intervals (ms)
const unsigned long RED_INTERVAL = 500;
const unsigned long GREEN_INTERVAL = 700;

// TODO: for each LED, declare
//   - the time of its last toggle (use unsigned long, not int)
//   - its current state (LOW or HIGH)

unsigned long lastTimeRedToggle = 0; 
unsigned long lastTimeGreenToggle = 0; 
int currentRedLEDState = LOW;
int currentGreenLEDState = LOW; 

void setup() {
  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
}

void loop() {
  unsigned long now = millis();


  if (now - lastTimeRedToggle >= RED_INTERVAL){
    
	//flip the state using just itself 
    currentRedLEDState = !currentRedLEDState;
    
    digitalWrite(RED_LED, currentRedLEDState); 
    //updates the last time it was on 
    lastTimeRedToggle += RED_INTERVAL; 
  }

  //   the same, with GREEN_INTERVAL and GREEN_LED
  else if (now - lastTimeGreenToggle >= GREEN_INTERVAL){
     
    currentGreenLEDState = !currentGreenLEDState; 
    
    digitalWrite(GREEN_LED, currentGreenLEDState); 
    
    //updates the last time it was on 
    lastTimeGreenToggle += GREEN_INTERVAL; 
  }
}
