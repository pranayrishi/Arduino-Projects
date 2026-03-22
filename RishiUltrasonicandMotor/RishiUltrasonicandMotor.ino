int TRIG = A0;
int ECHO = A1;

void setup() {
  // put your setup code here, to run once:
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  Serial.begin(9600);
  pinMode(10, OUTPUT); //IN1
  pinMode(9, OUTPUT); //IN2
  
  digitalWrite(10, LOW); // change to change direction
  digitalWrite(9, HIGH); // change to change direction
  
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  int duration = pulseIn(ECHO, HIGH); //it waves for a pulse to come into echo and then tells when it comes
  Serial.println(duration); // the numbers we recieve are the pulses being read in microseconds

  double dist = duration*343000.0/1000000.0/2.0; //343 m/s (double means decimal);
  Serial.println(dist);

  if(dist<400){
    analogWrite(11, dist/2);
  }
  else{
    analogWrite(11,200);
  }
  delay(20);
}