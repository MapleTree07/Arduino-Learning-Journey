int blue_led = 10;
int green_led = 9;
int red_led = 6;

void setColor(int r, int g, int b) {
  analogWrite(blue_led,   255 - r);
  analogWrite(green_led, 255 - g);
  analogWrite(red_led,  255 - b);
}
void setup(){
  pinMode(blue_led,OUTPUT);
  pinMode(green_led,OUTPUT);
  pinMode(red_led,OUTPUT);
}
void loop(){
  setColor(0,0,255);//RED
  delay(500);
  setColor(0,255,0);//GREEN
  delay(500);
  setColor(255,0,0);//BLUE
  delay(500);
  setColor(0,255,255);//YELLOW
  delay(500);
  setColor(255,0,255);//MAGENTA
  delay(500);
  setColor(255,255,0);//CYAN
  delay(500);
  setColor(255,255,255);//WHITE
  delay(500);
  setColor(0,0,0);//OFF
  delay(500); 
}