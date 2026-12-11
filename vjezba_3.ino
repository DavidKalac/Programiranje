#define tipkala1 2
#define tipkala2 3
#define crvena 11
#define zuta 10
#define zelena 9

bool stanjeTipkala1;
bool stanjeTipkala2;
bool zadnjeStanjeTipkala1 = HIGH;
byte rezimRada  = 0;

void setup() {
  Serial.begin(9600);

  pinMode(zelena, OUTPUT);
  pinMode(zuta, OUTPUT);
  pinMode(crvena, OUTPUT);

  pinMode(tipkala1, INPUT_PULLUP);
  pinMode(tipkala2, INPUT_PULLUP);
  digitalWrite(zelena, LOW);
  digitalWrite(zuta, LOW);
  digitalWrite(crvena, LOW);

}
void loop() {
  stanjeTipkala1 = digitalRead(tipkala1);
  stanjeTipkala2 = digitalRead(tipkala2);

  if (tipkala2 == LOW) {
    rezimRada = 0;

  }
  if (tipkala1 == LOW && zadnjeStanjeTipkala1 == HIGH){
    rezimRada = (rezimRada +1) % 4;
  }
  zadnjeStanjeTipkala1 = tipkala1;
Serial.print("rezim rada:"); Serial.println(rezimRada);
  delay(150);

  switch(rezimRada){
    case 0:
       digitalWrite(zelena, LOW);
       digitalWrite(zuta, LOW);
       digitalWrite(crvena, LOW);
       Serial.println("rezim 0: ISKLJUCENO");
       break;
    case 1:
       digitalWrite(zelena, HIGH);
       digitalWrite(zuta, LOW);
       digitalWrite(crvena, LOW);
       Serial.println("rezim 1: EKO RAD");
       break;
    case 2:
       digitalWrite(zelena, LOW);
       digitalWrite(zuta, HIGH);
       digitalWrite(crvena, LOW);
       Serial.println("rezim 2: POJACANI RAD");
       break;
    case 3:
       digitalWrite(zelena, LOW);
       digitalWrite(zuta, LOW);
       digitalWrite(crvena, HIGH);
       Serial.println("rezim 3: MAKSIMALNO OPTERECENJE");
       break;
    default:
       digitalWrite(zelena, LOW);
       digitalWrite(zuta, LOW);
       digitalWrite(crvena, LOW);
       Serial.println("Greska: Nepoznati rezim!");
       break;
  }
}


