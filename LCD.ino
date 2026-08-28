#include <Wire.h>
#include <ST7032_asukiaaa.h>

ST7032_asukiaaa lcd(0x3E);

void setup() {
  Wire.begin(21, 22);

  lcd.setWire(&Wire);
  lcd.begin(16, 2);
  lcd.setContrast(30);

  lcd.clear();
}

void fadeOutLine(int row) {
  // Gradually erase the text
  for (int i = 15; i >= 0; i--) {
    lcd.setCursor(i, row);
    lcd.print(" ");
    delay(60);
  }
}

void showText(String text, int row) {
  lcd.setCursor(0, row);
  lcd.print(text);
}

void loop() {

  // First line
  showText("You're my GND", 0);
  delay(1500);

  // Fade first line
  fadeOutLine(0);

  // Second line
  showText("I'll be your 5V", 1);
  delay(2000);

  // Fade second line
  fadeOutLine(1);

  // Start again
  delay(500);
}
