Millis (Embedded Systems) 
- Sensitive to time 
- Trigger events when certain amount of time to pass 
- Ex. requesting connection to device → in while loop with status being connected or not and time <= TIMEOUT, which needs to request the time 

Real time embedded systems (pacemaker, control of aircraft) 
Arduino: time = millis(); 
Starts count time in MILLISECONDS until MCU turned off 
EXAMPLE: keep track of time 
Can call currentTime = millis(); to find current time 

#define TIME_INTERVAL 2000 

**MUST BE UNSIGNED LONG OTHERWISE WON'T WORK** 
Unsigned long previousTime = 0; 
**WHY**




Inside setup() → Serial.begin(9600); 

Void loop(){
	//this is loop so record current time with currentTime = millis(); 
	
	If (currentTime - previousTime >= TIME_INTERVAL){
	Serial.print(“currentTime:”);
	Serial.print(currentTime); 
	previousTime = currentTime; 
	}
}

- each LED must has its own state 
