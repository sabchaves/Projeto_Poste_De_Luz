const int Led1 = 13;
const int Led2 = 12;
const int Led3 = 11;
const int Led4 = 10;
const int Led5 = 9;
const int Led6 = 8;
const int Led7 = 7;
const int Led8 = 6;
const int Led9 = 5;
const int Led10 = 4;
const int Led11 = 3;
const int Led12 = 2;
const int LDR   = A0;

int valorLido = 0;

const int LIMIAR = 100;

void setup() {
  pinMode(Led1, OUTPUT);
  pinMode(Led2, OUTPUT);
  pinMode(Led3, OUTPUT);
  pinMode(Led4, OUTPUT);
  pinMode(Led5, OUTPUT);
  pinMode(Led6, OUTPUT);
  pinMode(Led7, OUTPUT);
  pinMode(Led8, OUTPUT);
  pinMode(Led9, OUTPUT);
  pinMode(Led10, OUTPUT);
  pinMode(Led11, OUTPUT);
  pinMode(Led12, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  valorLido = analogRead(LDR);
  Serial.print("LDR = ");
  Serial.println(valorLido);

  if (valorLido < LIMIAR) { 
    digitalWrite(Led1, HIGH);
    digitalWrite(Led2, HIGH);
    digitalWrite(Led3, HIGH);
    digitalWrite(Led4, HIGH);
    digitalWrite(Led5, HIGH);
    digitalWrite(Led6, HIGH);
    digitalWrite(Led7, HIGH);
    digitalWrite(Led8, HIGH);
    digitalWrite(Led9, HIGH);
    digitalWrite(Led10, HIGH);
    digitalWrite(Led11, HIGH);
    digitalWrite(Led12, HIGH);
  } else { 
    digitalWrite(Led1, LOW);
    digitalWrite(Led2, LOW);
    digitalWrite(Led3, LOW);
    digitalWrite(Led4, LOW);
    digitalWrite(Led5, LOW);
    digitalWrite(Led6, LOW);
    digitalWrite(Led7, LOW);
    digitalWrite(Led8, LOW);
    digitalWrite(Led9, LOW);
    digitalWrite(Led10, LOW);
    digitalWrite(Led11, LOW);
    digitalWrite(Led12, LOW);
  }

  delay(300); 
}
