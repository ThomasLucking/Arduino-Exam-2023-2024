#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
// variables
const int button_dash = 8;
const int button_dots = 9;
const int button_validate = 10;
const int led_validate = 7;
int position = -1;
int button_state_1;
int button_state_2;
int button_state_3;
int Delay = 200;
Str chaine_caractere.concat(reception_des_donnees)


const char* morseCodes[] = {
  ".-",   // A
  "-...", // B 
  "-.-.", // C
  "-..",  // D
  ".",    // E
  "..-.", // F
  "--.",  // G
  "....", // H
  "..",   // I
  ".---", // J
  "-.-",  // K
  ".-..", // L
  "--",   // M
  "-.",   // N
  "---",  // O
  ".--.", // P
  "--.-", // Q
  ".-.",  // R
  "...",  // S
  "-",    // T
  "..-",  // U
  "...-", // V
  ".--",  // W
  "-..-", // X
  "-.--", // Y
  "--..", // Z
  "-----", // 0
  ".----", // 1
  "..---", // 2
  "...--", // 3
  "....-", // 4
  ".....", // 5
  "-....", // 6
  "--...", // 7
  "---..", // 8
  "----."  // 9
};

const char* morseValues[] = {
  "A",   // 
  "B", // B 
  "C", // C
  "D",  // D
  "E",    // E
  "F", // F
  "G",  // G
  "H", // H
  "I",   // I
  "J", // J
  "K",  // K
  "L", // L
  "M",   // M
  "N",   // N
  "O",  // O
  "P", // P
  "Q", // Q
  "R",  // R
  "S",  // S
  "T",    // T
  "U",  // U
  "V", // V
  "W",  // W
  "X", // X
  "Y", // Y
  "Z", // Z
  "0", // 0
  "1", // 1
  "2", // 2
  "3", // 3
  "4", // 4
  "5", // 5
  "6", // 6
  "7", // 7
  "8", // 8
  "9"  // 9
};


// the setup
void setup() {
  pinMode(button_dash, INPUT);
  pinMode(button_dots, INPUT);
  pinMode(button_validate, INPUT);
  pinMode(led_validate, OUTPUT);


  lcd.begin(16, 2);
  lcd.clear();
  Serial.begin(9600);
}
// checks if the button is pressed on not
void loop() {
  button_state_1 = digitalRead(button_dash);
  button_state_2 = digitalRead(button_dots);
  button_state_3 = digitalRead(button_validate);

  if (button_state_1 == HIGH) {
    position += 1;
    Morse_dash();
    delay(Delay);
    word = word + "-";
  }

  if (button_state_2 == HIGH) {
    position += 1;
    Morse_dots();
    delay(Delay);
    word = word + ".";
  }

  if (button_state_3 == HIGH) {
    Morse_validate();
    delay(Delay);
    Serial.print(word)
  }
}

// externel function is called when the button is pressed
void Morse_dash() {
  lcd.setCursor(position, 0);
  lcd.print("-");
  if (position > 15) {
    lcd.setCursor(position-16, 1);
    lcd.print("-");
  }
  if (position == 31){
    lcd.clear();
    position = -1;
  }  
}


void Morse_dots() {
  Serial.print(position);
  lcd.setCursor(position, 0);
  lcd.print(".");
  if (position > 15) {
    Serial.print("2e ligne !!");
    lcd.setCursor(position-16, 1);
    lcd.print(".");
  }
  if (position == 31){
    lcd.clear();
    position = -1;
  }
  //
}


void Morse_validate() {
  for(indexValue = 0; indexValue < morseCodes; indexValue++ ){
    if (word == morseCodes[i]){
      if(indexValue > 25){
        int morseAscii = indexValue + 48;
        lcd.print(char(morseAscii))
      }
      else{
        int morseAscii = indexValue + 65;
        lcd.print(char(morseAscii))
      }
      // lcd.print(morseValues[indexValue])
    
    }
  }

}
