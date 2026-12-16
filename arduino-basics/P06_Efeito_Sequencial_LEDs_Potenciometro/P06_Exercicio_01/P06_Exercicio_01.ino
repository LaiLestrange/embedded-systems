/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto 06.1: Efeito Sequencial LEDs com Potenciômetro
Exercício 01: Faça com que os LEDs em ambas as pontas da sequência iniciem acesos.
A seguir, faça com que ambas as luzes avancem uma em direção à outra,
dando a impressão de que se encontram e, por fim, retornam às extremidades.
(Livro: Arduino Básico 2ª Edição - Michael McRoberts) */

byte ledPin[] = {3, 4, 5, 6, 7, 8, 9, 10, 11, 12}; // cria um array para os pinos dos LEDs
int ledDelay;
int direction0 = 1;
int direction9 = -1;
int currentLED0 = 0;
int currentLED9 = 9;
unsigned long changeTime;
int potPin = 2; // define o pino de entrada para o potenciômetro

void setup() {
  for (int x=0; x<10; x++) {
    pinMode (ledPin[x], OUTPUT); // define todos os pinos como saída
  }
  changeTime = millis();
}

void loop() {
  ledDelay = analogRead (potPin); // lê o valor do potenciômetro
  // verifica se já transcorreram ledDelay ms desde a última alteração
  if ((millis() -  changeTime) > ledDelay) {
    changeLED();
    changeTime = millis(); 
  }
}

void changeLED() {
  // apaga todos os LEDs
  for (int x=0; x<10; x++) {
    digitalWrite (ledPin[x], LOW); 
  }
  
  digitalWrite (ledPin[currentLED0], HIGH); // acende o LED atual de uma extremidade
  digitalWrite (ledPin[currentLED9], HIGH); // acende o LED atual de outra extremidade
  currentLED0 += direction0; //incrementa de acordo com o valor de direction
  currentLED9 += direction9; //incrementa de acordo com o valor de direction

  // altera a direção de um LED se atingir o fim
  if (currentLED0 == 0) {direction0 = 1;}
  if (currentLED0 == 9) {direction0 = -1;}

  // altera a direção de outro LED se atingir o fim
  if (currentLED9 == 9) {direction9 = -1;}
  if (currentLED9 == 0) {direction9 = 1;}

  // evita o congestionamento nos pinos do meio
  if (direction0 == 1 && currentLED0 == 5) {currentLED0 = 6;} 
  if (direction0 == -1 && currentLED0 == 4) {currentLED0 = 3;}
  if (direction9 == 1 && currentLED9 == 5) {currentLED9 = 6;}
  if (direction9 == -1 && currentLED9 == 4) {currentLED9 = 3;}
  
 }
