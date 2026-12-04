#define crvenaLED 12
#define zutaLED 11
#define zelenaLED 13
#define tipkala1 2
#define tipkala2 3

bool stanjeTipkala1;
bool stanjeTipkala2;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);
  pinMode(tipkala1, INPUT_PULLUP);
  pinMode(tipkala2, INPUT_PULLUP);

  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
  stanjeTipkala1 = digitalRead(tipkala1);
  stanjeTipkala2 = digitalRead(tipkala2);

  if (stanjeTipkala1 == LOW && stanjeTipkala2 == LOW);{
    
  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, HIGH);
  Serial.println("STROJ RADI");
  }
  else if(stanjeTipkala1 == LOW || stanjeTipkala2 == LOW); {
    
  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, HIGH);
  digitalWrite(zelenaLED, LOW);
  Serial.println("UPOZORENJE");
  }
  else{
  digitalWrite(crvenaLED, HIGH);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);
  Serial.print("ALARM");
 }
  delay (100);
}
