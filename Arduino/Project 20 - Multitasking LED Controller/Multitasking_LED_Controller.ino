const int redLed = 10;
const int yellowLed = 11;
const int greenLed = 12;
const int button1 = 13;

unsigned long previousTimeRed = 0;
unsigned long previousTimeGreen = 0;
unsigned long previousTimeYellow = 0;
unsigned long currentTime;
bool redLedState = HIGH;
bool yellowLedState = LOW;
bool greenLedState = HIGH;

void BlinkLed(int p,bool &s, int t,unsigned long &a){
  if (currentTime- a >=t){
   s = !s;
   a = currentTime;
     digitalWrite(p,s);
    }
}
bool state = 0;
bool previousButtonState = HIGH;
void setup(){
  pinMode (redLed,OUTPUT);
  pinMode (yellowLed,OUTPUT);
  pinMode (greenLed,OUTPUT);
  pinMode (button1,INPUT_PULLUP);
  digitalWrite(yellowLed,yellowLedState);
  digitalWrite(redLed,redLedState);
  digitalWrite(greenLed,greenLedState);

}

void loop(){
  bool currentButtonState = digitalRead(button1);
  currentTime = millis();
  BlinkLed(redLed,redLedState,500,previousTimeRed);
  BlinkLed(greenLed,greenLedState,1000,previousTimeGreen);
  if(previousButtonState == HIGH && currentButtonState == LOW){
    state = !state;
  }
  if (state == 1) {BlinkLed(yellowLed,yellowLedState,200,previousTimeYellow);}
  if (state == 0){yellowLedState = LOW;
  digitalWrite(yellowLed, LOW);}
  previousButtonState = currentButtonState;
}