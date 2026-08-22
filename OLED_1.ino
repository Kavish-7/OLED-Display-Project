#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

#define OLED_RESET -1
#define OLED_ADDR 0x3C

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);


// --------------------------------------------------
// Lyrics
// --------------------------------------------------

const char* lyrics[] = {
  "Dandelions",
  "'Cause I'm in a field of dandelions",
  "Wishing on every one that you'd be mine",
  "Mine....",
  "And I see forever in your eyes",
  "I feel okay when I see you smile",
  "Smile...."
};

const int totalLines = sizeof(lyrics) / sizeof(lyrics[0]);


// --------------------------------------------------
// Normal dance - Pose 1
// --------------------------------------------------

void dancer1(int x, int y) {

  // Head
  display.fillCircle(x, y, 3, SSD1306_WHITE);

  // Body
  display.drawLine(x, y + 4, x, y + 14, SSD1306_WHITE);

  // Arms
  display.drawLine(x, y + 6, x - 7, y + 11, SSD1306_WHITE);
  display.drawLine(x, y + 6, x + 7, y + 2, SSD1306_WHITE);

  // Legs
  display.drawLine(x, y + 14, x - 6, y + 22, SSD1306_WHITE);
  display.drawLine(x, y + 14, x + 6, y + 22, SSD1306_WHITE);
}


// --------------------------------------------------
// Normal dance - Pose 2
// --------------------------------------------------

void dancer2(int x, int y) {

  // Head
  display.fillCircle(x, y, 3, SSD1306_WHITE);

  // Body
  display.drawLine(x, y + 4, x, y + 14, SSD1306_WHITE);

  // Arms raised
  display.drawLine(x, y + 6, x - 8, y, SSD1306_WHITE);
  display.drawLine(x, y + 6, x + 8, y + 1, SSD1306_WHITE);

  // Legs
  display.drawLine(x, y + 14, x - 7, y + 21, SSD1306_WHITE);
  display.drawLine(x, y + 14, x + 6, y + 22, SSD1306_WHITE);
}


// --------------------------------------------------
// Normal dance - Pose 3
// --------------------------------------------------

void dancer3(int x, int y) {

  // Head
  display.fillCircle(x, y, 3, SSD1306_WHITE);

  // Body
  display.drawLine(x, y + 4, x, y + 14, SSD1306_WHITE);

  // Arms spread
  display.drawLine(x, y + 6, x - 9, y + 5, SSD1306_WHITE);
  display.drawLine(x, y + 6, x + 9, y + 5, SSD1306_WHITE);

  // Legs
  display.drawLine(x, y + 14, x - 9, y + 20, SSD1306_WHITE);
  display.drawLine(x, y + 14, x + 8, y + 19, SSD1306_WHITE);
}


// --------------------------------------------------
// MINE animation
// Character points toward heart
// --------------------------------------------------

void mineAnimation(int x, int y, int frame) {

  // Head
  display.fillCircle(x, y, 3, SSD1306_WHITE);

  // Body
  display.drawLine(x, y + 4, x, y + 15, SSD1306_WHITE);

  if (frame == 0) {

    // Left arm toward heart
    display.drawLine(x, y + 7, x - 8, y + 10, SSD1306_WHITE);

    // Right arm toward heart
    display.drawLine(x, y + 7, x + 8, y + 10, SSD1306_WHITE);

  } else {

    // Hands on chest
    display.drawLine(x, y + 7, x - 6, y + 11, SSD1306_WHITE);
    display.drawLine(x, y + 7, x + 6, y + 11, SSD1306_WHITE);
  }

  // Legs
  display.drawLine(x, y + 15, x - 6, y + 23, SSD1306_WHITE);
  display.drawLine(x, y + 15, x + 6, y + 23, SSD1306_WHITE);


  // Heart above character
  display.drawPixel(x - 2, y - 9, SSD1306_WHITE);
  display.drawPixel(x + 2, y - 9, SSD1306_WHITE);
  display.drawPixel(x - 3, y - 8, SSD1306_WHITE);
  display.drawPixel(x + 3, y - 8, SSD1306_WHITE);
  display.drawPixel(x - 2, y - 7, SSD1306_WHITE);
  display.drawPixel(x - 1, y - 6, SSD1306_WHITE);
  display.drawPixel(x, y - 5, SSD1306_WHITE);
  display.drawPixel(x + 1, y - 6, SSD1306_WHITE);
  display.drawPixel(x + 2, y - 7, SSD1306_WHITE);
}


// --------------------------------------------------
// SMILE animation
// Character raises hands and smiles
// --------------------------------------------------

void smileAnimation(int x, int y, int frame) {

  // Head
  display.fillCircle(x, y, 5, SSD1306_WHITE);

  // Eyes
  display.drawPixel(x - 2, y - 1, SSD1306_BLACK);
  display.drawPixel(x + 2, y - 1, SSD1306_BLACK);

  // Smile
  display.drawPixel(x - 2, y + 2, SSD1306_BLACK);
  display.drawPixel(x - 1, y + 3, SSD1306_BLACK);
  display.drawPixel(x, y + 3, SSD1306_BLACK);
  display.drawPixel(x + 1, y + 3, SSD1306_BLACK);
  display.drawPixel(x + 2, y + 2, SSD1306_BLACK);

  // Body
  display.drawLine(x, y + 6, x, y + 17, SSD1306_WHITE);

  if (frame == 0) {

    // Hands up
    display.drawLine(x, y + 8, x - 10, y + 1, SSD1306_WHITE);
    display.drawLine(x, y + 8, x + 10, y + 1, SSD1306_WHITE);

  } else {

    // Arms wide
    display.drawLine(x, y + 9, x - 11, y + 8, SSD1306_WHITE);
    display.drawLine(x, y + 9, x + 11, y + 8, SSD1306_WHITE);
  }

  // Legs
  display.drawLine(x, y + 17, x - 7, y + 25, SSD1306_WHITE);
  display.drawLine(x, y + 17, x + 7, y + 25, SSD1306_WHITE);


  // Little stars around the smiling character
  display.drawPixel(x - 16, y - 5, SSD1306_WHITE);
  display.drawPixel(x + 16, y - 5, SSD1306_WHITE);
}


// --------------------------------------------------
// Setup
// --------------------------------------------------

void setup() {

  Wire.begin(21, 22);

  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
    while (true);
  }

  display.clearDisplay();

  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setTextWrap(true);

  display.display();
}


// --------------------------------------------------
// Main Loop
// --------------------------------------------------

void loop() {

  for (int i = 0; i < totalLines; i++) {

    unsigned long startTime = millis();

    int frame = 0;

    while (millis() - startTime < 3000) {

      display.clearDisplay();

      // --------------------------------
      // Display lyrics
      // --------------------------------

      display.setTextSize(1);
      display.setCursor(0, 3);

      display.println(lyrics[i]);


      // --------------------------------
      // MINE
      // --------------------------------

      if (i == 3) {

        mineAnimation(64, 39, frame);

      }


      // --------------------------------
      // SMILE
      // --------------------------------

      else if (i == 6) {

        smileAnimation(64, 34, frame);

      }


      // --------------------------------
      // NORMAL DANCE
      // --------------------------------

      else {

        if (frame == 0) {
          dancer1(64, 39);
        }

        else if (frame == 1) {
          dancer2(64, 39);
        }

        else {
          dancer3(64, 39);
        }

      }


      // Ground
      display.drawLine(40, 62, 88, 62, SSD1306_WHITE);

      display.display();


      // Change animation frame
      frame++;

      if (frame > 2) {
        frame = 0;
      }

      delay(300);
    }
  }
}
