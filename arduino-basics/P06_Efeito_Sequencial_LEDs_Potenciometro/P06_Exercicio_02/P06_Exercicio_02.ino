/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto 06.2: Efeito Sequencial LEDs com Potenciômetro
Exercício 02: Faça um efeito de bola quicando ao girar os LEDs
de modo que fiquem na vertical. Depois disso, faça o LED da base acender
e depois "quicar", indo até o LED do topo, depois voltando até a base.
Depois, na próxima vez, faça-o "quicar" só até o nono LED, depois volte para a base,
depois até o oitavo LED e assim por diante, para simular uma bola quicando
que perde impulso a cada quique.
(Livro: Arduino Básico 2ª Edição - Michael McRoberts) */

byte ledPin[] = {3, 4, 5, 6, 7, 8, 9, 10, 11, 12}; // cria um array para os pinos dos LEDs
byte m = 10; // parâmetro do último LED a ser acendido
int ledDelay;
int direction = 1;
int currentLED = 0;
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
  for (int x=0; x<=m; x++) {
    digitalWrite (ledPin[x], LOW); 
  }
  
  digitalWrite(ledPin[currentLED], HIGH); // acende o LED atual
  currentLED += direction; //incrementa de acordo com o valor de direction

  // altera a direção se atingir o fim
  if (currentLED == (m-1)) {direction = -1;}
  if (currentLED == 0) {direction = 1; m--;}

  if (m == 1) {m = 10;}
}
