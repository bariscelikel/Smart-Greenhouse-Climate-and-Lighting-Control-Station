/*
  ELEKTRONIK 1 LABORATUVAR DENEYI
  AKILLI SERA KONTROL SISTEMI
  Arduino Nano
*/

// ANALOG GIRISLER
const int potPin = A0;
const int ldrPin = A1;
const int ntcPin = A2;
const int ptcPin = A3;

// DIJITAL CIKISLAR
const int ledLDR = 2;
const int ledNTC = 3;
const int ledPTC = 4;
const int buzzer = 5;

// SENSOR ESİK DEGERLERI
int ldrEsik = 500;
int ntcEsik = 570;
int ptcEsik = 420;

// NTC alarm kontrolu
bool ntcAlarm = false;

void setup() {

  Serial.begin(9600);

  pinMode(ledLDR, OUTPUT);
  pinMode(ledNTC, OUTPUT);
  pinMode(ledPTC, OUTPUT);
  pinMode(buzzer, OUTPUT);

  // Baslangic testi
  digitalWrite(ledLDR, HIGH);
  digitalWrite(ledNTC, HIGH);
  digitalWrite(ledPTC, HIGH);

  tone(buzzer, 400);
  delay(500);

  digitalWrite(ledLDR, LOW);
  digitalWrite(ledNTC, LOW);
  digitalWrite(ledPTC, LOW);

  noTone(buzzer);

  Serial.println("Akilli sera sistemi basladi");
}

void loop() {

  // SENSORLERI OKU
  int potVal = analogRead(potPin);
  int ldrVal = analogRead(ldrPin);
  int ntcVal = analogRead(ntcPin);
  int ptcVal = analogRead(ptcPin);

  // POTANSIYOMETRE ILE ESİK AYARI
  float esikKatsayisi = 0.5 + (potVal / 1023.0);

  int aktifLdrEsik = ldrEsik * esikKatsayisi;
  int aktifNtcEsik = ntcEsik * esikKatsayisi;
  int aktifPtcEsik = ptcEsik * esikKatsayisi;

  // SERIAL MONITOR
  Serial.print("POT: ");
  Serial.print(potVal);

  Serial.print(" | LDR: ");
  Serial.print(ldrVal);

  Serial.print(" | NTC: ");
  Serial.print(ntcVal);

  Serial.print(" | PTC: ");
  Serial.println(ptcVal);

  // 1. LDR - AYDINLATMA
  if (ldrVal < aktifLdrEsik) {
    digitalWrite(ledLDR, HIGH);
  }
  else {
    digitalWrite(ledLDR, LOW);
  }

  // 2. NTC - ASIRI SICAKLIK
  if (ntcVal > aktifNtcEsik) {
    ntcAlarm = true;
  }
  else {
    ntcAlarm = false;
  }

  digitalWrite(ledNTC, ntcAlarm);

  if (ntcAlarm) {
    tone(buzzer, 400);
  }
  else {
    noTone(buzzer);
  }

  // 3. PTC - DON UYARISI
  if (ptcVal < aktifPtcEsik) {
    digitalWrite(ledPTC, HIGH);
  }
  else {
    digitalWrite(ledPTC, LOW);
  }

  delay(500);
}

