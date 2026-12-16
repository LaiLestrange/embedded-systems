/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto Piano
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

// define o pino do buzzer
const int buzzer = 9;

// define os estados de cada botão
int EstadoRB = 0;
int EstadoGB = 0;
int EstadoBB = 0;

// variável para armazenar a nota musical
int Tom = 0;

void setup() {
  
  // define cada LED e o Buzzer com modo de Saída
  pinMode (redPin, OUTPUT);
  pinMode (greenPin, OUTPUT);
  pinMode (bluePin, OUTPUT);
  pinMode (buzzer, OUTPUT);

  // define cada botão com modo de Entrada
  pinMode (redBtn, INPUT);
  pinMode (greenBtn, INPUT);
  pinMode (blueBtn, INPUT);
  
}

void loop() {

  // lê o estado de cada botão
  EstadoRB = digitalRead (redBtn);
  EstadoGB = digitalRead (greenBtn);
  EstadoBB = digitalRead (blueBtn);

  // acende o LED vermelho e toca um som no Buzzer
  if (EstadoRB && !EstadoGB && !EstadoBB) {
    Tom = 100;
    digitalWrite (redPin, HIGH);
  }

  // acende o LED verde e toca um som no buzzer
  if (EstadoGB && !EstadoRB && !EstadoBB) {
    Tom = 200;
    digitalWrite (greenPin, HIGH);
  }

  // acende o LED azul e toca um som no buzzer
  if (EstadoBB && !EstadoRB && !EstadoGB) {
    Tom = 500;
    digitalWrite (bluePin, HIGH);
  }

  // define o comportamento do buzzer
  while (Tom > 0) {
    digitalWrite(buzzer, HIGH);
    delayMicroseconds(Tom);
    digitalWrite(buzzer, LOW);
    delayMicroseconds(Tom);
    Tom = 0;
    digitalWrite (redPin, LOW);
    digitalWrite (greenPin, LOW);
    digitalWrite (bluePin, LOW);
  }

}
