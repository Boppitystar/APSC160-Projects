const int BUTTON_PIN = 2;

//timing constants (ms)
const unsigned long SECOND_CLICK_INTERVAL = 1000; 
const unsigned long LONG_PRESS_WINDOW = 800; 

unsigned long clickStartButtonTime = 0; 
unsigned long buttonHeldDown = 0; 
unsigned long now = 0; 

int mode = 0; 

enum State {IDLE, SINGLE, DOUBLE, LONG}; 

enum State state = IDLE; //default is single 

//button press constants 
int lastButtonState = 0; 
int currentButtonState = 0; 

void setup() {
  pinMode(BUTTON_PIN, INPUT);
  Serial.begin(9600);
}

void loop() {
  //get data of current time and button state 
  now = millis(); 
  currentButtonState = digitalRead(BUTTON_PIN); 

  switch(state){
      case IDLE: 
        //first press
        if (lastButtonState == LOW && currentButtonState == HIGH){
          state = SINGLE; 
          //record button press time 
          clickStartButtonTime = now; 
        }
        break; 
      case SINGLE: 
        //time must be greater 
        if (now - clickStartButtonTime >= SECOND_CLICK_INTERVAL){
          Serial.println("EVENT:SINGLE");

          //reset back to idle state 
          state = IDLE;
        }

        //if button held down for 800 ms 
        else if (currentButtonState == HIGH && lastButtonState == HIGH && now - clickStartButtonTime >= LONG_PRESS_WINDOW){
          state = LONG; 
        }
        
        //if button pressed again within press window  
        else if (lastButtonState == LOW && currentButtonState == HIGH && now - clickStartButtonTime < SECOND_CLICK_INTERVAL){
          state = DOUBLE; 
        }
        break; 
      case DOUBLE: 
        Serial.println("EVENT:DOUBLE"); 

        //return to idle state 
        state = IDLE; 
        break; 
      case LONG: 
        Serial.println("EVENT:LONG"); 
        
        //return to idle state 
        state = IDLE;
        break; 
    }

  //updates previous button state 
  lastButtonState = currentButtonState; 
}
