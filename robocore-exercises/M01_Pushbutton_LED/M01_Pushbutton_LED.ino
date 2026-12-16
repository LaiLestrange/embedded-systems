/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto: Módulo 01 - Conforme você pressiona um pushbutton, um LED é aceso.
Apostila RoboCore - Kit Iniciante Para Arduino V7.2
*/

const int ledPin = 13; // LED no pino 13
const int Botao = 2; // botão no pino 2
int EstadoBotao = 0; // variável para ler o estado do pushbutton


void setup() {
  pinMode (ledPin, OUTPUT); // define o pino do LED como Saída
  pinMode (Botao, INPUT); // define o pino do botão como Entrada
}

void loop() {
  EstadoBotao = digitalRead(Botao); // leitura do estado do botão

  if (EstadoBotao == HIGH) { // se o botão for pressionado
    digitalWrite (ledPin, HIGH); // acende o LED
    delay(3000); // espera 3s
  }
  else {
    digitalWrite (ledPin, LOW); // apaga o LED
  }
}
