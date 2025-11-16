//Sense the temperature of room. If the temperature is greater than 35 them 
//servo motor is rotate in 90 degree angle and open the door

#include <Servo.h>
Servo myServo;

int sensorPin=0;

void setup(){
 pinMode(sensorPin, INPUT);
 myServo.attach(3);
  
 Serial.begin(9600);
}

void loop(){
 int sensorValue = analogRead(sensorPin);
 float voltage = sensorValue * (5/1023.0);
  
 float tem = (voltage-0.5)*100;
 Serial.println(tem);
  
  if(tem > 35){
    Serial.println("Door is open");
      myServo.write(90);
      delay(50);
  }else{
     myServo.write(0);
     delay(50);
  }
}
