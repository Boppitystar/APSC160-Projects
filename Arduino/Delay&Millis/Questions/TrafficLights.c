/**
 * Purpose = run sequence of NS and EW traffic lights through 
 * this cycle forever 
 * Step	EW	NS	Time	Ends at
1	Green	Red	5 s	5 s
2	Yellow	Red	2 s	7 s
3	Red	Red	1 s	8 s
4	Red	Green	4 s	12 s
5	Red	Yellow	2 s	14 s
6	Red	Red	1 s	15 s
 */

#define one_second 1000 
#define ON HIGH
#define OFF LOW

int const EW_red = 10;
int const EW_yellow = 9;
int const EW_green = 8;

int const NS_red = 7;
int const NS_yellow = 6;
int const NS_green = 5;


void setLights_EW(int green, int yellow, int red){
    
  	//sets the green light high or low depending on input 
    digitalWrite(EW_green, green);
  
  	//sets yellow light high or low depending on input 
  	digitalWrite(EW_yellow, yellow); 
  
  	//sets red light high or low depending on input 
  	digitalWrite(EW_red, red);
    
}
void setLights_NS(int green, int yellow, int red){
    
    //sets the green light high or low depending on input 
    digitalWrite(NS_green, green);
  
  	//sets yellow light high or low depending on input 
  	digitalWrite(NS_yellow, yellow); 
  
  	//sets red light high or low depending on input 
  	digitalWrite(NS_red, red);

}
void setup() {
    pinMode(EW_red, OUTPUT);
    pinMode(EW_yellow, OUTPUT);
    pinMode(EW_green, OUTPUT);
  
  	pinMode(NS_red, OUTPUT);
    pinMode(NS_yellow, OUTPUT);
    pinMode(NS_green, OUTPUT);
}



void loop(){
  
  
  // traverse the table in E1 handout line by line, top to bottom, 
  // and complete all required functionality
  
  
    //first line of the table in E1 handout
    setLights_EW(ON, OFF, OFF);
 	setLights_NS(OFF, OFF, ON); 
    delay(5*one_second);
   
    //second line of the table
   	setLights_EW(OFF, ON, OFF);
 	setLights_NS(OFF, OFF, ON); 
    delay(2*one_second);
  
    //third line of the table
  	setLights_EW(OFF, OFF, ON);
 	setLights_NS(OFF, OFF, ON); 
    delay(1*one_second);
  
  	//fourth line of the table
  	setLights_EW(OFF, OFF, ON);
 	setLights_NS(ON, OFF, OFF); 
    delay(4*one_second);
  
   	//fifth line of the table
  	setLights_EW(OFF, OFF, ON);
 	setLights_NS(OFF, ON, OFF); 
    delay(2*one_second);
    
  	//sixth line of the table
  	setLights_EW(OFF, OFF, ON);
 	setLights_NS(OFF, OFF, ON); 
    delay(1*one_second);

}

