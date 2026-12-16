/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto 05: Efeito Sequencial LEDs
(Livro: Arduino Básico 2ª Edição - Michael McRoberts) */

byte ledPin[] = {3, 4, 5, 6, 7, 8, 9, 10, 11, 12}; // cria um array para os pinos dos LEDs
int ledDelay (65); // intervalo entre as alterações
int direction = 1;
int currentLED = 0;
unsigned long changeTime;

void setup() {
  for (int x=0; x<10; x++) {
    pinMode (ledPin[x], OUTPUT); // define todos os pinos como saída
  }
  changeTime = millis();
}

void loop() {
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
  
  digitalWrite(ledPin[currentLED], HIGH); // acende o LED atual
  currentLED += direction; //incrementa de acordo com o valor de direction

  // altera a direção se atingir o fim
  if (currentLED == 9) {direction = -1;}
  if (currentLED == 0) {direction = 1;}
}
