#define crvenaLED 12
#define zutaLED 11
#define zelenaLED 13
#define tipkalo1 2
#define tipkalo2 3

bool stanjeTipkala1;
bool stanjeTipkala2;

bool prethodnoStanje = HIGH;

int rezimRada = 0;

void setup() {
  Serial.begin(9600);

  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);

  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);
}

void loop() {

  stanjeTipkala1 = digitalRead(tipkalo1);
  stanjeTipkala2 = digitalRead(tipkalo2);

  // Tipkalo 2 - RESET
  if (stanjeTipkala2 == LOW) {
    rezimRada = 0;
  }

  // Tipkalo 1 - promjena režima rada
  if (prethodnoStanje == HIGH && stanjeTipkala1 == LOW) {
    rezimRada = (rezimRada + 1) % 4;
  }

  prethodnoStanje = stanjeTipkala1;

  switch (rezimRada) {

    case 0:
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      Serial.println("Rezim 0: ISKLJUCENO.");
      break;

    case 1:
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, HIGH);
      Serial.println("Rezim 1: EKO RADA.");
      break;

    case 2:
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, HIGH);
      digitalWrite(zelenaLED, LOW);
      Serial.println("Rezim 2: POJACANI RAD.");
      break;

    case 3:
      digitalWrite(crvenaLED, HIGH);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE.");
      break;

    default:
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      Serial.println("Greska: Nepoznat rezim!");
      break;
  }

  delay(100);
}
