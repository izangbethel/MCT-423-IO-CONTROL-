void setup() {
  pinMode(6, OUTPUT);
  pinMode(2, INPUT);
  digitalWrite(6, LOW);

}

void loop() 
{
  int btnstate = digitalRead(2);
  if (btnstate == LOW)
  {
    digitalWrite(6, HIGH);
  }
  else
  {
    digitalWrite(6, LOW);
  }
}
