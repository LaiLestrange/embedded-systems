/* Lais Santos Almeida -- 2016
e-mail: laisdev25@gmail.com
Projeto: Módulo 06 - Aprenda a enviar caractéres
do computador para o Arduino e vê-los no display.
Apostila RoboCore - Kit Iniciante Para Arduino V7.2
*/

#include <LiquidCrystal.h> // inclui a biblioteca do Display LCD

LiquidCrystal lcd(12, 11, 5, 4, 3, 2); // define os pinos do display
int incomingByte, x, y; // define as variáveis do programa

void setup() {
  lcd.begin (16, 2); //16 colunas, 2 linhas
  Serial.begin(9600); // inicia a comunicação serial
} 

void loop() {
  if (Serial.available() > 0) { // prepara o programa para possíveis caracteres que venham pela porta serial
    incomingByte = Serial.read(); // cada letra será salva momentaneamente na variável
    lcd.print (char (incomingByte)); // comando char transforma a variável em caractere

    // comandos para mudar de linha quando necessário
    x = x+1;
    y = y+1;
    if (x > 15) {
      lcd.setCursor (0,2);
      x = 0;
    }
    if (y > 31) {
      lcd.setCursor (0,0);
      x = 0;
      y = 0;
    }
  }
}
