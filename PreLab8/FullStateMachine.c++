/**
 * Modes: 1 = OFF, 2 = SLOW blink, 3 = FAST blink (toggle every 100 ms). The machine starts in mode 1 and prints 
 * MODE:1 at power-up.
Single click (a press with no second press within 1000 ms, confirmed 1000 ms after the press): move one step along 1 → 2 → 3 → 2 → 1 → …, and print MODE:<n>.
Double click (a second press within 1000 ms of the first): print GAP:<ms>, the time between the two presses. The mode doesn't change.
Long press (held for 800 ms; fires once, while still held): pick a new SLOW interval of 200, 300, 400, 500 or 600 ms at random, and print SLOW:<ms>. The mode doesn't change.
Seeding: seed the random generator once, from A0.
 */

const int BUTTON_PIN = 2;
const int LED_PIN = 13;
const unsigned long LONG_TIME = 800;
const unsigned long CLICK_WINDOW = 1000;
const unsigned long FAST_INTERVAL = 100;

enum ClickState { IDLE, FIRST_DOWN, WAIT_SECOND };
enum ClickState clickState = IDLE;

int mode = 1;              // 1 = OFF, 2 = SLOW, 3 = FAST
int goingUp = 1;

unsigned long pressTime = 0;
unsigned long slowInterval = 500;
int lastToggle = 0;
int ledState = LOW;
int lastButtonState = LOW;

void nextMode() {
  switch (mode) {
    case 1:
      mode = 2;
      goingUp = 1; //going up from 1 to 2 
      break;
    case 2:
      if (goingUp == 1) {
        mode = 3;
      } else {
        mode = 1;
      }
      break;
    case 3:
      //go back to 2 
      mode = 2;
      goingUp = 0;
      break;
  }
  Serial.print("MODE:");
  Serial.println(mode);
}

void setup() {
  pinMode(BUTTON_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
  randomSeed(analogRead(A0));

  //very important 
  Serial.println("MODE:1");
}

void loop() {
  unsigned long now = millis();
  int reading = digitalRead(BUTTON_PIN);

  // ---------- Part A: click classifier ----------
  switch (clickState) {
    case IDLE:
      //first press 
      if (lastButtonState == LOW && reading == HIGH) {
        pressTime = now;
        //move to next case 
        clickState = FIRST_DOWN;
      }
      break;

    case FIRST_DOWN:
      
      //long press hold down for less than 800ms 
      if (reading == HIGH && now - pressTime >= LONG_TIME) {
        slowInterval = random(2,7) * 100UL; 
        Serial.print("SLOW:");
        Serial.println(slowInterval);
        clickState = IDLE;
      } 
      
      //let go 
      else if (reading == LOW) {
        clickState = WAIT_SECOND;
      }
      break;

    case WAIT_SECOND:
      
      //if double pressed
      if (reading == HIGH && lastButtonState == LOW) {
        Serial.print("GAP:");
        Serial.println(now - pressTime);
        clickState = IDLE;
      } 
      
      //single press 
      else if (now - pressTime >= CLICK_WINDOW) {
        nextMode();
        clickState = IDLE;
      }
      break;
  }

  // ---------- Part B: LED blinking, no delay() ----------
  if (mode == 1) {
    ledState = LOW;
    digitalWrite(LED_PIN, ledState);
  } 
  
  //if mode 2 
  else {
    unsigned long interval;

    //determining the interval to print 
    if (mode == 2) {
      interval = slowInterval;
    } else {
      interval = FAST_INTERVAL;
    }

    //only turn on or off the led after interval has passed 
    if (now - lastToggle >= interval) {
      lastToggle = now; 
      ledState = !ledState;
      digitalWrite(LED_PIN, ledState);
    }
  }

  lastButtonState = reading;
}