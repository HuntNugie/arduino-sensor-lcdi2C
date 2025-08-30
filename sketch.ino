#include <Wire.h> // Library komunikasi I2C 
#include <LiquidCrystal_I2C.h> // Library modul I2C LCD

#define sensor 17

LiquidCrystal_I2C lcd = LiquidCrystal_I2C(0x27, 16, 2);
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  Serial.println("Esp ready");
  pinMode(sensor, INPUT);
  lcd.init();
  lcd.backlight();
  lcd.clear();
}

void loop() {
  // put your main code here, to run repeatedly:
  int sensors = digitalRead(sensor);

  // kondisi jalan
  if(sensors == HIGH){
    lcd.setCursor(0,0);
    lcd.print("HELLO DUNYA");
    lcd.setCursor(0,1);
    lcd.print("Nugie");
  
  }else{
    lcd.backlight();
    lcd.clear();
  }
  delay(10); // this speeds up the simulation
}
