const int redLed = 10;
const int greenLed = 9;
const int echoPinUltrasonic = 13;
const int trigPinUltrasonic = 12;
const int buzzerPin = 8;

float distance;
long duration;
bool buzzerState = LOW;
bool buzzerEnabled = false;

void setup(){
  pinMode(echoPinUltrasonic,INPUT);
  pinMode(trigPinUltrasonic,OUTPUT);
  Serial.begin(9600);
  digitalWrite(trigPinUltrasonic,LOW);
  pinMode(redLed,OUTPUT);
  pinMode(greenLed,OUTPUT);
  pinMode(buzzerPin,OUTPUT);
}
void buzzerMode();
unsigned long previousTimeBuzzer = 0;
unsigned long currentTime;
int beepInterval;
unsigned long previousTimeSystem = 0;

void loop(){
  currentTime = millis();
  
  if (currentTime - previousTimeSystem >=100){
  digitalWrite(trigPinUltrasonic,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPinUltrasonic,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPinUltrasonic,LOW);
  duration = pulseIn(echoPinUltrasonic,HIGH,30000);
  if (duration == 0) {
    digitalWrite(greenLed, LOW);
    digitalWrite(redLed, HIGH);
    Serial.println("Object out of range");

    buzzerEnabled = false;
    noTone(buzzerPin);
    buzzerState = LOW;
    
}
else {
    buzzerEnabled = true;

    distance = (0.0343 * duration) / 2;
    distance = constrain(distance, 1, 40);
    beepInterval = map(distance, 40, 1, 2000, 200);

    digitalWrite(greenLed, HIGH);
    digitalWrite(redLed, LOW);

    Serial.println(distance);
  }
  previousTimeSystem = currentTime;
  }
  buzzerMode();
}
void buzzerMode(){
  if (!buzzerEnabled) {
        noTone(buzzerPin);
        return;
    }
  if(currentTime - previousTimeBuzzer >= beepInterval){
    buzzerState = !buzzerState;
    previousTimeBuzzer = currentTime;
  }
  if (buzzerState == 1){tone(buzzerPin,500);}
  else if (buzzerState == 0){noTone(buzzerPin);}
}
