/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto: Módulo 02 - Conforme você pressiona qualquer um dos botões, LEDs de diferentes cores são acesos.
Apostila RoboCore - Kit Iniciante Para Arduino V7.2
*/

// define os pinos de cada LED
const int redPin = 12;
const int greenPin = 11;
const int bluePin = 10;

// define os pinos de cada botão
const int redBtn = 4;
const int greenBtn = 3;
const int blueBtn = 2;

// determina variáveis para o estado de cada botão:
int EstadoRB = 0;
int EstadoGB = 0;
int EstadoBB = 0;

void setup() {
  // define os pinos de cada LED como de saída
  pinMode (redPin, OUTPUT);
  pinMode (greenPin, OUTPUT);
  pinMode (bluePin, OUTPUT);
  
  // define os pinos de cada botão como de entrada
  pinMode (redBtn, INPUT);
  pinMode (greenBtn, INPUT);
  pinMode (blueBtn, INPUT);
}

void loop() {
  // lê o estado de cada botão
  EstadoRB = digitalRead(redBtn);
  EstadoGB = digitalRead(greenBtn);
  EstadoBB = digitalRead(blueBtn);

  
  // acende o LED vermelho se o botão correspondente for acionado
  if (EstadoRB == HIGH) {
    digitalWrite (redPin, HIGH);
  }
  else {
    digitalWrite (redPin, LOW);
  }

  // acende o LED verde se o botão correspondente for acionado
  if (EstadoGB == HIGH) {
    digitalWrite (greenPin, HIGH);
  }
  else {
    digitalWrite (greenPin, LOW);
  }

  // acende o LED azul se o botão correspondente for acionado
  if (EstadoBB == HIGH) {
    digitalWrite (bluePin, HIGH);
  }
  else {
    digitalWrite (bluePin, LOW);
  }
}
