int buttonSignal = 8;
int buttonInfo = 0;
int ledSignal = 13;

void setup() {
  // put your setup code here, to run once:
  pinMode(buttonSignal, INPUT);
  pinMode(ledSignal, INPUT);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  buttonInfo = digitalRead(buttonSignal);

  digitalWrite(ledSignal, buttonInfo == LOW ? HIGH : LOW);
  digitalWrite(LED_BUILTIN, buttonInfo == HIGH ? HIGH : LOW);
}
