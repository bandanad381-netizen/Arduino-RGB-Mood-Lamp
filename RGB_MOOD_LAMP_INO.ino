#define RED_PIN 11
#define GREEN_PIN 10
#define BLUE_PIN 9
#define POT_PIN A0

void setup() {
  
  pinMode(RED_PIN,OUTPUT);
  pinMode(GREEN_PIN,OUTPUT);
  pinMode(BLUE_PIN,OUTPUT);

}

void loop() {
  
  int potValue = analogRead(POT_PIN);

  digitalWrite(RED_PIN, LOW);
  digitalWrite(GREEN_PIN,LOW);
  digitalWrite(BLUE_PIN,LOW);

  if(potValue < 350)
  {
    digitalWrite(RED_PIN,HIGH);
  }
  else if (potValue > 750)
  {
    digitalWrite(GREEN_PIN,HIGH);
  }
  else {
    digitalWrite(BLUE_PIN,HIGH);
  }

  delay(50);

}
