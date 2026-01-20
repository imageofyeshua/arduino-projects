// Defines, Macros and Constants

// pins for external inputs
const int RED_BUTTON_PIN    = 7;
const int GREEN_BUTTON_PIN  = 6;
const int BLUE_BUTTON_PIN   = 5;
const int YELLOW_BUTTON_PIN = 4;

// pins for external output to LEDs
const int RED_LED_PIN       = 13;
const int GREEN_LED_PIN     = 12;
const int BLUE_LED_PIN      = 11;
const int YELLOW_LED_PIN    = 10;

const int BUZZER_PIN        = 3;

// tones for colors
const int GREEN_TONE        = 415;
const int RED_TONE          = 310;
const int BLUE_TONE         = 209;
const int YELLOW_TONE       = 252;

void setup() {
  // initialize output pins
  pinMode(RED_LED_PIN, OUTPUT);
  pinMode(GREEN_LED_PIN, OUTPUT);
  pinMode(BLUE_LED_PIN, OUTPUT);
  pinMode(YELLOW_BUTTON_PIN, OUTPUT);

  // initialize input pins
  pinMode(RED_BUTTON_PIN, INPUT);
  pinMode(GREEN_BUTTON_PIN, INPUT);
  pinMode(BLUE_BUTTON_PIN, INPUT);
  pinMode(YELLOW_BUTTON_PIN, INPUT);

  // initialize buzzer pin
  pinMode(BUZZER_PIN, OUTPUT);

}

void loop() {
  if (!digitalRead(RED_BUTTON_PIN)) {
    digitalWrite(RED_LED_PIN, HIGH);
    tone(BUZZER_PIN, RED_TONE, 500);
  } else {
    digitalWrite(RED_LED_PIN, LOW);
  }

  if (!digitalRead(GREEN_BUTTON_PIN)) {
    digitalWrite(GREEN_LED_PIN, HIGH);
    tone(BUZZER_PIN, GREEN_TONE, 500);
  } else {
    digitalWrite(GREEN_LED_PIN, LOW);
  }

  if (!digitalRead(BLUE_BUTTON_PIN)) {
    digitalWrite(BLUE_LED_PIN, HIGH);
    tone(BUZZER_PIN, BLUE_TONE, 500);
  } else {
    digitalWrite(BLUE_LED_PIN, LOW);
  }

  if (!digitalRead(YELLOW_BUTTON_PIN)) {
    digitalWrite(YELLOW_LED_PIN, HIGH);
    tone(BUZZER_PIN, YELLOW_TONE, 500);
  } else {
    digitalWrite(YELLOW_LED_PIN, LOW);
  }

  delay(200);
}
