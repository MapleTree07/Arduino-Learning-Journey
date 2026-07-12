int greenLed = 11;
int button1 = 2;
int button2 = 13;

unsigned long previousTime = 0;
bool previousButtonState1 = HIGH;
bool previousButtonState2 = HIGH;
int mode = 0;
bool ledState = LOW;

void setup(){
  pinMode(greenLed,OUTPUT);
  pinMode(button1,INPUT_PULLUP);
  pinMode(button2,INPUT_PULLUP);
}

void loop(){
  unsigned long currentTime = millis();
  bool currentButtonState1 = digitalRead(button1);
  bool currentButtonState2 = digitalRead(button2);

  if (mode == 0){
    ledState = LOW;
    if (previousButtonState1 == HIGH && currentButtonState1 == LOW){
      mode = 1;
    }
    else if (previousButtonState2 == HIGH && currentButtonState2 == LOW){
      mode = 3;
    }
  }
  else if(mode == 1){
    ledState = HIGH;
    if (previousButtonState1 == HIGH && currentButtonState1 == LOW){
      mode = 2;
    }
    else if (previousButtonState2 == HIGH && currentButtonState2 == LOW){
      mode = 0;
    }
  } 
  else if(mode == 2){
    if (currentTime - previousTime >= 500){
      ledState = !ledState ;
      previousTime = currentTime;
    }
    if (previousButtonState1 == HIGH && currentButtonState1 == LOW){
      mode = 3;}
      else if (previousButtonState2 == HIGH && currentButtonState2 == LOW){
      mode = 1 ;
    }
    
  }
  else if(mode == 3){
    if (currentTime - previousTime >= 200){
      ledState = !ledState ;
      previousTime = currentTime;
    }
    if (previousButtonState1 == HIGH && currentButtonState1 == LOW){
      mode = 0;
    }
    else if (previousButtonState2 == HIGH && currentButtonState2 == LOW){
      mode = 2;
    }
  }
  previousButtonState1 = currentButtonState1;
  previousButtonState2 = currentButtonState2;
 digitalWrite(greenLed,ledState);
}
