void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(2,OUTPUT);
  pinMode(5,OUTPUT);
  pinMode(8,OUTPUT);
  pinMode(9,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(2,HIGH);
  delay(100);
  digitalWrite(2,LOW);
  delay(1000);
  digitalWrite(5,HIGH);
  delay(200);
  digitalWrite(5,LOW);
  delay(2000);
  digitalWrite(8,HIGH);
  delay(300);
  digitalWrite(8,LOW);
  delay(3000);
  digitalWrite(9,HIGH);
  delay(100);
  digitalWrite(9,LOW);
  delay(1500);
}
