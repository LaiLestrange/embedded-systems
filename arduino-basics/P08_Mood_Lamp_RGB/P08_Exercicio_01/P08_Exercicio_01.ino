/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto 08: Mood Lamp RGB
Exercício 01: Veja se você consegue alterar o código
para fazer que o ciclo de cores utilize as cores do arco-íris
em vez de cores aleatórias.
(Livro: Arduino Básico 2ª Edição - Michael McRoberts) */

int red, green, blue;

int RedPin = 11;
int GreenPin = 10;
int BluePin = 9;

void setup() {
  pinMode (RedPin, OUTPUT);
  pinMode (GreenPin, OUTPUT);
  pinMode (BluePin, OUTPUT);
}
void loop() { 
  vermelho();
  laranja();
  amarelo();
  verde();
  azul();
  indigo();
  violeta();
  delay(2000);
}

void vermelho() {red = 255; green = 0; blue = 0; mudacor();}
void laranja() {red = 255; green = 165; blue = 0; mudacor();}
void amarelo(){red = 255; green = 255; blue = 0; mudacor();}
void verde() {red = 0; green = 255; blue = 0; mudacor();}
void azul() {red = 0; green = 0; blue = 255; mudacor();}
void indigo() {red = 75; green = 0; blue = 130; mudacor();}
void violeta(){red = 238; green = 130; blue = 138; mudacor();}
void mudacor(){
    for (int x=0; x<=red; x++) {
    analogWrite (RedPin, x);
  }
  for (int x=0; x<=green; x++) {
    analogWrite (GreenPin, x);
  }
  for (int x=0; x<=blue; x++) {
    analogWrite (BluePin, x);
  }
  delay(1000);
}
