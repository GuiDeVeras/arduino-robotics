// The line below informs the pin (port) 9 will be used to light up the LED, and stores that information to use throughout the code
int led = 9;

// The line below informs the pin (port) 9 will be used to activate the buzzer, and stores that information to use throughout the code
int buzzer = 4;

void setup() { // In this function are declared every configuration command. It's executed once when the board is on or restarted
  // pinMode -> Setup the pin's mode as INPUT or OUTPUT
  pinMode(led, OUTPUT); 
  pinMode(buzzer, OUTPUT);

}


void loop() { / In this function are declared every command that will loop
  /* This function activates a value in the digital port. There is 2 types of values
  	HIGH(On) or LOW(Off)
  */
  digitalWrite(led, HIGH); // Activates the digital pin of the variable "led" (digital pin 9) and define it as HIGH
  
  digitalWrite(buzzer, HIGH); // Activates the digital pin of the variable "buzzer" (digital pin 4) and define it as HIGH
  delay(1000); // Pause for 1 second
  digitalWrite(led, LOW); // Activates the digital pin of the variable "led" (digital pin 9) and define it as LOW
  digitalWrite(buzzer, LOW);// Activates the digital pin of the variable "buzzer" (digital pin 4) and define it as LOW
  delay(1000); // Pause for 1 second
}
