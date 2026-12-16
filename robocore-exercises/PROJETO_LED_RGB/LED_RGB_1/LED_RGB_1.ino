/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto LED RGB 1
Apostila RoboCore - Kit Iniciante Para Arduino V7.2
*/

// define o pino de cada cor
const int R = 11;
const int G = 10;
const int B = 9;

void setup() {
  pinMode (R, OUTPUT);
  pinMode (G, OUTPUT);
  pinMode (B, OUTPUT);  
}

void loop() {
  
  // acende o LED Vermelho e espera 0,5s
  digitalWrite (R, HIGH);
  digitalWrite (G, LOW);
  digitalWrite (B, LOW);
  delay (500);

  // acende o LED Verde e espera 0,5s
  digitalWrite (R, LOW);
  digitalWrite (G, HIGH);
  digitalWrite (B, LOW);
  delay (500);

  // acende o LED Azul e espera 0,5s
  digitalWrite (R, LOW);
  digitalWrite (G, LOW);
  digitalWrite (B, HIGH);
  delay (500);

  
}
