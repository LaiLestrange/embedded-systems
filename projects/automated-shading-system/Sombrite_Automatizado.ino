/* Lais Santos Almeida -- 2017
e-mail: laisdev25@gmail.com
Projeto de Sombrite automatizado para curso de Robótica
*/

#include <Servo.h>
Servo motor;

int key = 0;
byte angulo = 0;
byte LDR = A1;
byte botao = 8;
byte ledPin = 7;
byte pinoMotor = 9;

int estadobotao;
int leitura = 0;

// Prototipagem das funções
void motorabre();
void motorfecha();
void luminosidade();
void interruptor();
void ligarled();
void apagarled();

void setup() 
{
  Serial.begin(9600);
  Serial.write ("Iniciando programação.");

  
  motor.attach(pinoMotor);
  motor.write(180);
  pinMode (ledPin, OUTPUT);
  pinMode (botao, INPUT);
}

void loop()
{
  leitura = analogRead(LDR);
  luminosidade();
  interruptor();
}

void motorabre() 
{
  while (angulo < 180)
  {
    angulo +=1;
    motor.write(angulo);
    Serial.write ("\nMotor Abriu.");
    delay(15);
  }
}

void motorfecha()
{
  while (angulo > 0)
  {
    angulo -=1;
    motor.write(angulo);
    Serial.write ("\nMotor fechou.");
    delay(15);
  }
}

void interruptor()
{
  estadobotao = digitalRead(botao);
  if (estadobotao == HIGH)
  {
    Serial.write ("\nBotão Pressionado.");
    switch (key)
  {
    case 0:
    Serial.write ("\nVai ligar o LED.");
    ligarled();
    delay(5000);
    break; 
    
    case 1:
    Serial.write ("\nVai desligar o LED.");
    apagarled();
    delay(5000);
    break;
  }
  }
}

void luminosidade()
{
  if (leitura >= 800)
  {
   Serial.write ("\nMuita Iluminação. ");
   Serial.print (leitura);
   motorfecha(); 
  }
  if (leitura < 800)
  {
    Serial.write ("\nPouca Iluminação. ");
    Serial.print (leitura);
    motorabre();
  }
}


void ligarled()
{
  digitalWrite (ledPin, HIGH);
  Serial.write ("\nLiga o LED.");
  key = 1;
}

void apagarled()
{
  digitalWrite (ledPin, LOW);
  Serial.write ("\nDesliga o LED.");
  key = 0;
}


