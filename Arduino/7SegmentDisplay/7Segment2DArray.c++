/**
 * Key: the 2D array store 2 types of info 
 * rows: the actual number to display 
 * cols: the value to access that corresponds to SEG PINS A 
 * --> state HIGH or LOW according to number to display 
 * for the segpins to go and retrieve 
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

/* segment pins, in the order a, b, c, d, e, f, g */
const int SEG_PINS[7] = {A, B, C, D, E, F, G};

/* DIGIT_SEGMENTS[d][s] is 1 if segment s (a..g) is on for digit d, 0 if off */
const byte DIGIT_SEGMENTS[10][7] = {
  {1, 1, 1, 1, 1, 1, 0},   // 0
  /* complete the rows for digits 1 to 9 */
  {0, 1, 1, 0, 0, 0, 0}, //1
  {1, 1, 0, 1, 1, 0, 1}, //2 
  {1, 1, 1, 1, 0, 0, 1}, //3 
  {0, 1, 1, 0, 0, 1, 1}, //4 
  {1, 0, 1, 1, 0, 1, 1}, //5 
  {1, 0, 1, 1, 1, 1, 1}, //6 
  {1, 1, 1, 0, 0, 0, 0}, //7
  {1, 1, 1, 1, 1, 1, 1}, //8
  {1, 1, 1, 0, 0, 1, 1}, //9
};

void setup(void)
{
  for (int i = 0; i < 7; i++) {
    pinMode(SEG_PINS[i], OUTPUT);
  }
  pinMode(H, OUTPUT);
}

/* shows digit d (0 to 9) using the DIGIT_SEGMENTS table */
void displayDigit(int d)
{
  //d is the row index 
  int colIndex = 0; 
  
  //finds the exact digit to display 
  for (colIndex = 0; colIndex < 7; colIndex++){
    
    if (DIGIT_SEGMENTS[d][colIndex] == 1){
      digitalWrite(SEG_PINS[colIndex], HIGH); 
    }
    
    else {
      digitalWrite(SEG_PINS[colIndex], LOW); 
    }
  }
}


// Start main program loop
void loop(void)
{
  /* test displayDigit here, e.g. show 0 to 9, one second each */
  displayDigit(1); 
  delay(1000); 
  displayDigit(2); 
  delay(1000);
  displayDigit(3); 
  delay(1000); 
  displayDigit(4); 
  delay(1000); 
  displayDigit(5); 
  delay(1000); 
  displayDigit(6); 
  delay(1000); 
  displayDigit(7); 
  delay(1000); 
  displayDigit(8); 
  delay(1000); 
  displayDigit(9); 
  delay(1000); 
}
