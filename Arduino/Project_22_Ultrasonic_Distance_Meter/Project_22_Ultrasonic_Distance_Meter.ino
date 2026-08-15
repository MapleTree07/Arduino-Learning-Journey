const int redLed = 10;
const int greenLed = 9;
const int echoPinUltrasonic = 13;
const int trigPinUltrasonic = 12;

float distance;
long duration;

void setup(){
  pinMode(echoPinUltrasonic,INPUT);
  pinMode(trigPinUltrasonic,OUTPUT);
  Serial.begin(9600);
  digitalWrite(trigPinUltrasonic,LOW);
  pinMode(redLed,OUTPUT);
  pinMode(greenLed,OUTPUT);
}
void loop(){
  digitalWrite(trigPinUltrasonic,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPinUltrasonic,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPinUltrasonic,LOW);
  duration = pulseIn(echoPinUltrasonic,HIGH,30000);
  distance = (0.0343*duration)/2;
  if (duration == 0){
    Serial.println("Object out of range");
    digitalWrite(redLed,HIGH);
    digitalWrite(greenLed,LOW);
  }
  else if(distance<=10 && duration !=0){
    digitalWrite(redLed,HIGH);
    digitalWrite(greenLed,LOW);
    Serial.println(distance);
  } 
  else{
    digitalWrite(greenLed,HIGH);
    digitalWrite(redLed,LOW);
    Serial.println(distance);
  }
  delay(100);
}
