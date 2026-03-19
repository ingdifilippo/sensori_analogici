#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 20, 4);



void setup() {
  Serial.begin(9600);

  
  lcd.init();  // initialize the lcd
  lcd.backlight();
  
  lcd.begin(16, 2);
  lcd.print("Tensione: ");
  
  lcd.setCursor(0,1);
  lcd.print("Temp:");
}



void loop() {
  int temp_numerica = analogRead(A0);
  
  Serial.print("temp_numerica: ");
  Serial.println(temp_numerica);
  
  float tensione = (temp_numerica/1024.0)*5;
 
  lcd.setCursor(10,0);
  lcd.print(tensione);
  
  lcd.setCursor(6,1);
  
  float temperatura = (tensione - 0.5) * 100.0;
   
  lcd.print(temperatura);
  delay(400);
}
