/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto: Módulo 04 - Conforme o valor do potenciômetro é alterado, o LED pisca de forma mais rápida ou mais lenta.
Apostila RoboCore - Kit Iniciante Para Arduino V7.2
*/

// define os pinos do led e do potenciômetro
const int potPin = A0;
const int ledPin = 12;

// define o valor inicial do potenciômetro
int valorPot = 0;

void setup() {
  pinMode (ledPin, OUTPUT); // define o pino do LED como modo saída
  // não há necessidade de definir o pino analógico do potenciômetro
}

void loop() { // pisca o LED em intervalos de acordo com o potenciômetro
  valorPot = analogRead(potPin);
  digitalWrite (ledPin, HIGH);
  delay (valorPot);
  digitalWrite (ledPin, LOW);
  delay (valorPot);
}
