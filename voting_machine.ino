
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Change 0x27 to 0x3F if your LCD uses that address
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Candidate button pins
const int buttons[4] = {D5, D6, D7, D0};

// Candidate vote counts
int votes[4] = {0, 0, 0, 0};

// Button debounce variables
int lastReading[4] = {HIGH, HIGH, HIGH, HIGH};
int buttonState[4] = {HIGH, HIGH, HIGH, HIGH};

unsigned long lastDebounceTime[4] = {0, 0, 0, 0};
const unsigned long debounceDelay = 50;

void displayVotes() {
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("A:");
  lcd.print(votes[0]);
  lcd.print(" B:");
  lcd.print(votes[1]);

  lcd.setCursor(0, 1);
  lcd.print("C:");
  lcd.print(votes[2]);
  lcd.print(" D:");
  lcd.print(votes[3]);
}

void setup() {
  Serial.begin(9600);

  // Start I2C using NodeMCU pins
  Wire.begin(D2, D1);

  // Initialize LCD
  lcd.init();
  lcd.backlight();

  // Configure buttons
  for (int i = 0; i < 4; i++) {
    pinMode(buttons[i], INPUT_PULLUP);
  }

  lcd.setCursor(0, 0);
  lcd.print("Voting Machine");
  lcd.setCursor(0, 1);
  lcd.print("System Ready");

  delay(2000);

  displayVotes();

  Serial.println("Voting Machine Ready");
  Serial.println("Send R to reset votes.");
}

void loop() {

  // Check for reset command through Serial Monitor
  if (Serial.available()) {
    char command = Serial.read();

    if (command == 'R' || command == 'r') {
      for (int i = 0; i < 4; i++) {
        votes[i] = 0;
      }

      displayVotes();
      Serial.println("All votes reset!");
    }
  }

  // Read candidate buttons
  for (int i = 0; i < 4; i++) {

    int reading = digitalRead(buttons[i]);

    if (reading != lastReading[i]) {
      lastDebounceTime[i] = millis();
    }

    if ((millis() - lastDebounceTime[i]) > debounceDelay) {

      if (reading != buttonState[i]) {
        buttonState[i] = reading;

        // Count one vote when button is pressed
        if (buttonState[i] == LOW) {
          votes[i]++;

          Serial.print("Candidate ");
          Serial.print(char('A' + i));
          Serial.print(" Votes: ");
          Serial.println(votes[i]);

          displayVotes();
        }
      }
    }

    lastReading[i] = reading;
  }
}

