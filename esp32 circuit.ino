void setup() {
  pinMode(2, OUTPUT);
  pinMode(6, INPUT);
  digitalWrite(2, LOW);

}

void loop() 
{
  int btnstate = digitalRead(6);
  if (btnstate == LOW)
  {
    digitalWrite(2, HIGH);
  }
  else
  {
    digitalWrite(2, LOW);
  }
}