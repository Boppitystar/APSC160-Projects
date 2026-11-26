/* insert comments here */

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


/* number of segments */
const int NUM_SEG = 8;

/* array of segments in order a -> g -> dp */
int segments[NUM_SEG] = {A, B, C, D, E, F, G, H};

/* variable to track which segment is currently ON (-1 = all OFF) */
int current_segment = -1;

/* variable to store previous button state for edge detection */
int last_pb_state = LOW;


/* turns off all segments */
void clearDisplay(void)
{
  
  int segmentIndex = 0; 
  
  //turns off all segments to LOW 
  for (segmentIndex = 0; segmentIndex < 9; segmentIndex++){
   	digitalWrite(segments[segmentIndex], LOW);
  }
  
}


/* advances to the next segment */
void nextSegment(void)
{
    /* turn off current segment if one is ON */
    if (current_segment >= 0) {
        digitalWrite(segments[current_segment], LOW);
    }

  	//prints decimal if needed
  	
    /* advance index, wrap around after decimal point dp */
    current_segment = (current_segment + 1) % NUM_SEG; //always return number from 0 - 8 
	
    /* turn on new segment */
    digitalWrite(segments[current_segment], HIGH);
}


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
  clearDisplay();           /* display starts OFF */
}

// Start main program loop
void loop(void)
{
  /* read current push-button state */
  int pb_state = digitalRead(PB);

  /* detect rising edge: button just pressed (LOW to HIGH) */
  if (last_pb_state == LOW && pb_state == HIGH) {
    nextSegment();
  }

  /* update last_pb_state for next main loop iteration */
  last_pb_state = pb_state;
}
