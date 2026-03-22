void setup() {
  // put your setup code here, to run once:
  pinMode(10, OUTPUT); //IN1
  pinMode(9, OUTPUT); //IN2
  
  digitalWrite(10, LOW); // change to change direction
  digitalWrite(9, HIGH); // change to change direction
}

void loop() {
  // put your main code here, to run repeatedly:
  for (int i = 0; i <= 255; i+=2) {
    analogWrite(11, i);
    delay(10000/127);
  }
  for (int i=255; i>=0; i-=2) {
    analogWrite(11, i);
    delay(10000/27);
  }
}