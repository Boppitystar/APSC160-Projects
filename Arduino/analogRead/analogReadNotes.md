analogRead Notes


analogRead(pin) -- returns raw analog reading in integer form - 0 - 1023 


use formula <float result = k/1024 * 5.0 V> for the voltage reading approximation, where k is the analogRead pin 
make sure that it is multiplied by double (5.0) and stores as a FLOAT because integer division would make it lose a place 


static variables 




global variables 