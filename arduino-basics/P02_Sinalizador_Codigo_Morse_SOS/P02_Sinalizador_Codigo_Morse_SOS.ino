/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto 02: Sinalizador de Código Morse SOS
(Livro: Arduino Básico 2ª Edição - Michael McRoberts) */

int ledPin = 10; // LED conectado ao pino digital 10
void setup() {
  pinMode (ledPin, OUTPUT); // ledPin é de modo saída  
}

void loop() {
  for (int x=0; x<3; x++) { // S = ... (três sinais curtos)
    digitalWrite (ledPin, HIGH); // acende o ledPin
    delay (150); // espera 150ms
    digitalWrite (ledPin, LOW); // desliga o ledPin
    delay (100); // espera 100ms
  }
  delay (100); // espera 100ms para marcar o intervalo entre as letras

  for (int x=0; x<3; x++) { // O = --- (três sinais longos)
    digitalWrite (ledPin, HIGH); // acende o ledPin
    delay (400); // espera 400ms
    digitalWrite (ledPin, LOW); // desliga o ledPin
    delay (100); // espera 100ms
  }
  delay (100); // espera 100ms para marcar o intervalo entre as letras

    for (int x=0; x<3; x++) { // S = ... (três sinais curtos)
    digitalWrite (ledPin, HIGH); // acende o ledPin
    delay (150); // espera 150ms
    digitalWrite (ledPin, LOW); // desliga o ledPin
    delay (100); // espera 100ms
  }
  delay (5000); // espera 5s antes de repetir o sinal de SOS
}
