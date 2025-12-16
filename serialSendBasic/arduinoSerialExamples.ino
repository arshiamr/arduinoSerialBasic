/*
  Serial_Send_Basic.ino
  Purpose: Introduction to sending data via Arduino Serial port

  Line-by-line explanation:
  ------------------------
  - Serial.begin(9600): starts serial communication at 9600 bits per second.
  - Serial.print(): sends data without moving to a new line.
  - Serial.println(): sends data and moves to a new line (\n).
  - In this example, an increasing counter (count) is printed every second.
*/

int count = 0;   // A counter variable to send

void setup() {
  // Start serial communication at 9600 baud
  Serial.begin(9600);

  // Optional delay for stability
  delay(1000);

  // Print initial message when program starts
  Serial.println("=== Serial Communication Started ===");
  Serial.println("Sending count values every second...");
  Serial.println("--------------------------------------");
}

void loop() {
  // Print the counter value on the serial port
  Serial.print("Count = ");
  Serial.println(count);  // println adds a new line after the number

  // Increment the counter
  count++;
  if (count == 10) {
    count = 0;
  }
  // 1-second delay between sending each value (1000 milliseconds)
  delay(1000);
}

