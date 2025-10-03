const int LEDPin = 13;
const int LDRPin = A0;

void setup() {
  Serial.begin(9600);
  pinMode(LEDPin, OUTPUT);
}

void loop() {
  int LDRStatus = analogRead(LDRPin);  
  
  Serial.println(LDRStatus);  
  
  if (LDRStatus <= 500) {     
    digitalWrite(LEDPin, HIGH);	
  } else {                    
    digitalWrite(LEDPin, LOW);
  }
}
