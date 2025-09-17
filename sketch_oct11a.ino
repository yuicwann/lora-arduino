#define ledred1 2
#define ledgreen1 7
#define led3 8
#define led4 4

void setup() {
  
  
  
  // put your setup code here, to run once:
  pinMode(ledred1, OUTPUT);
  pinMode(led3,OUTPUT);
  pinMode(ledgreen1, OUTPUT);
  pinMode(led4,OUTPUT);
  
}



void loop() {
    digitalWrite(ledred1, HIGH);
    delay(2000);
    digitalWrite(ledred1, LOW);
    
    digitalWrite(led3, HIGH);
    delay(1000);
    digitalWrite(led3, LOW);
    digitalWrite(ledgreen1, HIGH);
    delay(500);
    digitalWrite(ledgreen1, LOW);
    digitalWrite(led4,HIGH);
    delay(500);
    digitalWrite(led4,LOW);
} 
 
  // put your main code here, to run repeatedly:


