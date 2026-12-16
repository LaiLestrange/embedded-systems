/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto 07: Lâmpada Pulsante
(Livro: Arduino Básico 2ª Edição - Michael McRoberts) */

int ledPin = 11;
float sinVal;
int ledVal;

void setup() {
  pinMode (ledPin, OUTPUT);
}

void loop() {
  for (int x=0; x<180; x++) {
    sinVal = (sin(x*(3.1416/180)));
    ledVal = int (sinVal*255);
    analogWrite (ledPin, ledVal);
    delay (25);
  }
}
