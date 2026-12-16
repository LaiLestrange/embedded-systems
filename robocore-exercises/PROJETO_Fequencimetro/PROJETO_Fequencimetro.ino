/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto Frequencímetro
Apostila RoboCore - Kit Iniciante Para Arduino V7.2
*/

#include <LiquidCrystal.h> // inclui a biblioteca do LCD Display

// define os pinos utilizados no programa
int Freq = 0;
int Btn1 = 8;
int Btn2 = 9;
int EstadoBtn1 = 0;
int EstadoBtn2 = 0;
int Buzzer = 6;
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {
  // inicia o Display
  lcd.begin (16, 2);
  lcd.setCursor (0,0);
  lcd.print ("Frequencia = ");
  lcd. setCursor (6,1);
  lcd.print ("Hz");

  // define os pinos dos botões e do buzzer como de saída
  pinMode (Btn1, OUTPUT);
  pinMode (Btn2, OUTPUT);
  pinMode (Buzzer, OUTPUT);
}

void loop() {
  
  EstadoBtn1 = digitalRead(Btn1);
  EstadoBtn2 = digitalRead(Btn2);

  if (EstadoBtn1 == HIGH) {Freq = Freq + 100;}
  if (EstadoBtn2 == HIGH) {Freq = Freq - 100;}
  if (Freq <= 0) {Freq = 0;}
  if (Freq >= 20000) {Freq = 20000;}

  if (Freq <= 99) {
    lcd.setCursor (0,1);
    lcd.print (" ");
    lcd.setCursor (1,1);
    lcd.print (" ");
    lcd.setCursor (2,1);
    lcd.print (" ");
    lcd.setCursor (3,1);
  }

  if (Freq >= 100) {
    lcd.setCursor (0,1);
    lcd.print (" ");
    lcd.setCursor (1,1);
    lcd.print (" ");
    lcd.setCursor (2,1);
  }

  if (Freq >= 1000) {
    lcd.setCursor (0,1);
    lcd.print (" ");
    lcd.setCursor (1,1);
  }

  if (Freq >= 10000) {
    lcd.setCursor (0,1);
  }

  lcd.print(Freq);
  tone(Buzzer, Freq);
  delay(100);
}























