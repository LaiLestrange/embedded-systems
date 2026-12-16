/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto 04: Semáforo Interativo
(Livro: Arduino Básico 2ª Edição - Michael McRoberts) */

// estabelece o semáforo para carros
byte carRed = 12;
byte carYellow = 11;
byte carGreen = 10;

// estabelece o semáforo para pedestres
byte pedRed = 9;
byte pedGreen = 8;

// estabelece outras especificaçoes do programa
byte button = 2; // pino do botão
int crossTime = 5000; // tempo para os pedestres atravessarem a rua
unsigned long changeTime; // tempo desde a conclusão do último ciclo para pedestres

void setup() {
  // define os modos de cada pino
  pinMode (carRed, OUTPUT);
  pinMode (carYellow, OUTPUT);
  pinMode (carGreen, OUTPUT);
  pinMode (pedRed, OUTPUT);
  pinMode (pedGreen, OUTPUT);
  pinMode (button, INPUT);

  // acende o sinal verde do carro e o sinal vermelho do pedestre
  digitalWrite (carGreen, HIGH);
  digitalWrite (pedRed, HIGH);
}

void loop() {
  // verifica se o botão foi pressionado, e se transcorreram 5 segundos desde a última vez que isso ocorreu
  int state = digitalRead (button);
  if (state == HIGH && (millis() - changeTime) > 5000) {
    changeLights(); // chama a função para alterar as luzes
  }
}

void changeLights() {
  digitalWrite (carGreen, LOW); // apaga o sinal verde do carro
  digitalWrite (carYellow, HIGH); // acende o sinal amarelo do carro
  delay (2000); // espera 2 segundos

  digitalWrite (carYellow, LOW); // apaga o sinal amarelo do carro
  digitalWrite (carRed, HIGH); // acende o sinal vermelho do carro
  delay (1000); // espera 1 segundo

  digitalWrite (pedRed, LOW); // apaga o sinal vermelho dos pedestres
  digitalWrite (pedGreen, HIGH); // acende o sinal verde dos pedestres
  delay(crossTime); // espera um intervalo de tempo definido

  // pisca o sinal verde dos pedestres
  for (int x=0; x<10; x++) {
    digitalWrite (pedGreen, HIGH);
    delay (250);
    digitalWrite (pedGreen, LOW);
    delay (250);
  }

  digitalWrite (pedRed, HIGH); // acende o sinal vermelho dos pedestres
  delay (500);

  digitalWrite (carYellow, HIGH); // acende o sinal amarelo dos carros
  digitalWrite (carRed, LOW); // apaga o sinal vermelho dos carros
  delay (1000); // espera 1 segundo
  digitalWrite (carGreen, HIGH); // acende o sinal verde dos carros
  digitalWrite (carYellow, LOW); // apaga o sinal amarelo dos carros

  changeTime = millis(); // registra o tempo desde a última alteração no semáforo

  //retorna ao void loop()
}
