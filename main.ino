#include <Adafruit_LiquidCrystal.h>
#include <Keypad.h>
#include <Servo.h>

Adafruit_LiquidCrystal lcd(0);
Servo motor;

const byte ROWS = 4; 
const byte COLS = 4; 
char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};
byte rowPins[ROWS] = {9, 8, 7, 6}; 
byte colPins[COLS] = {5, 4, 3, 2}; 

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

String masterCode = "1234";
String inputCode = "";

void setup() {
  lcd.begin(16, 2);
  motor.attach(10);
  motor.write(0);
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
  lcd.print("Enter PIN:");
}

void loop() {
  char key = keypad.getKey();

  if (key) {
    if (key == '#') {
      lcd.clear();
      if (inputCode == masterCode) {
        lcd.print("Correct!");
        digitalWrite(12, HIGH);
        motor.write(90);
        delay(3000);
      } else {
        lcd.print("Wrong!");
        digitalWrite(13, HIGH);
        delay(2000);
      }
      
      inputCode = "";
      digitalWrite(12, LOW);
      digitalWrite(13, LOW);
      motor.write(0);
      lcd.clear();
      lcd.print("Enter PIN:");
    } else {
      inputCode += key;
      lcd.setCursor(0, 1);
      lcd.print(inputCode);
    }
  }
}