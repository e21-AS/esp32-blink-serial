unsigned long counter = 0;   // packet counter

void setup() {
  Serial.begin(115200);      // start serial communication with the computer
  pinMode(2, OUTPUT);        // pin 2 = onboard LED
  Serial.println("ESP32 - starting communication...");
}

void loop() {
  counter++;                 // increment the packet counter

  digitalWrite(2, HIGH);     // turn the LED on
  Serial.print("packet #");
  Serial.println(counter);   // print counter value, then newline
  delay(500);                // wait half a second

  digitalWrite(2, LOW);      // turn the LED off
  delay(500);                // wait half a second
}
