void setup() {
  // put your setup code here, to run once:
  pinMode(10, OUTPUT); //IN1
  pinMode(9, OUTPUT); //IN2
  
  digitalWrite(10, LOW); // change to change direction
  digitalWrite(9, HIGH); // change to change direction
}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(11, 255); //0-255; change to change speed
}