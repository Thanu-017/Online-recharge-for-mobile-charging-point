char Incoming_value[2] = {0, 0}; // Create an array to store two characters
int index = 0; // Index to keep track of the characters received

void setup() {
  Serial.begin(9600);
  pinMode(13, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    char incomingChar = Serial.read();

    if (index < 2) {
      Incoming_value[index] = incomingChar;
      index++;
    }

    if (index == 2 || (index == 1 && incomingChar == '\n')) {
      int receivedValue = (Incoming_value[0] - '0') * 10 + (Incoming_value[1] - '0');
      Serial.print("incoming: ");
      Serial.println(receivedValue);

      if (receivedValue >= 1 && receivedValue <= 30) {
        digitalWrite(13, HIGH);
        delay(receivedValue * 1000); // Turn on the light for the specified duration in seconds
        digitalWrite(13, LOW);
      } else if (receivedValue >= 1 && receivedValue <= 9) {
        digitalWrite(13, HIGH);
        delay(receivedValue * 1000); // Turn on the light for the specified duration in seconds
        digitalWrite(13, LOW);
      }

      index = 0; // Reset the index for the next value
    }
  }
}
