#include <Servo.h>
const int servoPin = 11;

Servo myServo;
int direction = 1; // 0 == CW and 1 == ACW
int angle = 0;
unsigned long previousTime = 0;
void setup(){
  myServo.attach(servoPin);
  myServo.write(0);
}

void loop(){
  if (angle >=180){
  angle = 180;
  direction = -direction;
  }
  else if (angle <=0){
    angle = 0;
    direction = -direction;
    }
  unsigned long currentTime = millis();
  if (currentTime-previousTime>=20){
  angle+=direction;
  previousTime = currentTime;
  myServo.write(angle);
  }
}