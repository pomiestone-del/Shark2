const int IN1 = 3;
const int IN2 = 5;

int POWER   = 100;    
int PUSH_MS = 100;  
int REST_MS = 1200;   

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
}

void loop() {
  analogWrite(IN1, POWER);
  analogWrite(IN2, 0);
  delay(PUSH_MS);


  analogWrite(IN1, 0);
  delay(REST_MS);


  analogWrite(IN2, POWER);
  delay(PUSH_MS);

  
  analogWrite(IN2, 0);
  delay(REST_MS);
}
