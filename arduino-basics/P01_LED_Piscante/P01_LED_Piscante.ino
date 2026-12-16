/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto 01: LED Piscante
(Livro: Arduino Básico 2ª Edição - Michael McRoberts) */

int ledPin = 10; // LED conectado ao pino digital 10
void setup() {
  pinMode (ledPin, OUTPUT); // pino 10 digital é de modo saída
}

void loop() {
  digitalWrite (ledPin, HIGH); // ligar o ledPin
  delay (100); // esperar 1s
  digitalWrite (ledPin, LOW); // desligar o ledPin
  delay (100); // esperar 1s
} 
