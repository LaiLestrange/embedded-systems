/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto 03: Semáforo
(Livro: Arduino Básico 2ª Edição - Michael McRoberts) */

int ledDelay = 10000; // define como 10s o tempo de espera entre alterações

// define os pinos digitais dos LEDs
int redPin = 10;
int yellowPin = 9;
int greenPin = 8; 

void setup() { // define o pinos como modo de saída
  pinMode (redPin, OUTPUT);
  pinMode (yellowPin, OUTPUT);
  pinMode (greenPin, OUTPUT);
  
}

void loop() {
  digitalWrite (redPin, HIGH); // acende o LED vermelho
  delay (ledDelay); // espera 10 segundos
  digitalWrite (yellowPin, HIGH); // acende o LED amarelo
  delay (2000); // espera 2 segundos

  digitalWrite (greenPin, HIGH); // acende o LED verde
  digitalWrite (redPin, LOW); // apaga o LED vermelho
  digitalWrite (yellowPin, LOW); // apaga o LED amarelo
  delay (ledDelay); // espera 10 segundos

  digitalWrite (yellowPin, HIGH); // acende o LED amarelo
  digitalWrite (greenPin, LOW); // apaga o LED verde
  delay (2000); // espera 2 segundos

  digitalWrite (yellowPin, LOW); // apaga o LED amarelo

}
