#include<wire.h>
#include<liquid Crystal_I2C.h>
//set LCD address to 0x27 or 0x3F depending on the module
LiquidCrystal_I2C lcd(0x27,16,2)
//16 columns,2 rows
void setup(){
  lcd.init();//initialize lcd
  lcd.backlight();//Turn on backlight
  lcd.setCursor(0,0);//first line
  lcd.print("Hello,Descent V computer scientist!");
  lcd.setCursor(0,1);//second line
  lcd.print("Computer Scientist");
}
void loop(){
  lcd.scrollDisplayleft();//scroll to the left
  delay(500);
}
