const int soundPin = 2;
const int ledPin = 8;

bool ledState = false;
bool lastSoundState = LOW;

void setup() {
  pinMode(soundPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  bool soundState = digitalRead(soundPin);

  // detect rising edge (clap)
  if (soundState == HIGH && lastSoundState == LOW) {
    ledState = !ledState;   // toggle LED
    digitalWrite(ledPin, ledState);
    delay(300); // debounce so it doesn't spam
  }

  lastSoundState = soundState;

}
