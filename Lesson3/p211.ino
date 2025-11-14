#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 10, 5, 4, 3, 2);

byte pacman[8] = {
  B01110,
  B10101,
  B11111,
  B11111,
  B11111,
  B11111,
  B11011
};

int backLight = 13;

void setup()
{
  pinMode(backLight, OUTPUT);
  digitalWrite(backLight, HIGH);
  lcd.begin(16,2);
  lcd.clear();
  
  lcd.setCursor(0,0);
  lcd.print("Hello, there!");
  lcd.setCursor(0,1);
  lcd.print("Enjoying EP0402?");
  
  delay(1000);
  lcd.noDisplay();
  delay(500);
  lcd.display();
}

void loop()
{
  lcd.createChar(0, pacman);
  for (int r=1; r>=0; r=r-1){
    for (int c=15; c>=0; c=c-1){
      lcd.setCursor(c,r);
      lcd.write(byte(0));
      delay(500);
    }
  }
  lcd.clear();
}