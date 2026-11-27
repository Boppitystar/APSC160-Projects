/**
 * Purpose: LED blinks normally with 4 seconds on, 4 seconds off. if button pressed 
 * while led is on -> the led turns off for on period 
 * press on off doesn't change anything 
 * 
 * delay = stops program at that line for defined amount of time 
 * CANNOT read any other line in program during this delay 
 * 
 * i peeked hehe 
 * SOLUTION:  split up the delay into shorter sections to check if button has been pressed
 * within the short intervals 
 */