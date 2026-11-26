/**
 * Key: update and save last prev state after current state 
 */

/* symbolic names for I/O pins */

//check actual circuit connections!

unsigned const int A = 11;
unsigned const int B = 10;
unsigned const int C = 7;
unsigned const int D = 8;
unsigned const int E = 9;
unsigned const int F = 12;
unsigned const int G = 13;
unsigned const int H = 6;
unsigned const int PB = 2;

/* is segment a currently on? (LOW = off, HIGH = on) */
int segment_a_state = LOW;

/* variable to store previous button state for edge detection */
int last_pb_state = LOW;


void setup(void)
{
  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(E, OUTPUT);
  pinMode(F, OUTPUT);
  pinMode(G, OUTPUT);
  pinMode(H, OUTPUT);
  pinMode(PB, INPUT);
  digitalWrite(A, LOW);       /* segment a starts OFF */
}


// Start main program loop
void loop(void)
{
  /* read current push-button state */
  int pb_state = digitalRead(PB);

  /* detect rising edge: button just pressed (LOW to HIGH)  cannot be high to low */ 
  if (last_pb_state == LOW && pb_state == HIGH) {

    /* toggle segment a: if it was off, turn it on; if it was on, turn it off */
    
    if (segment_a_state == LOW){
      segment_a_state = HIGH; 
    }
    
    else {
      segment_a_state = LOW; 
    }
  }
  
  //set the a on or off 
  digitalWrite(A, segment_a_state); 

  /* update last_pb_state for next main loop iteration */
  last_pb_state = pb_state;
}
