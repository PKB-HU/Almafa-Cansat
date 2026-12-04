void setup() {
  Serial.begin(9600);

  while (!Serial) {
    ;
  }

  Serial.println("Serial communication established!");
}

void loop() {
  Serial.println("This is the basic code from Kirilov.");
  delay(1000);
}