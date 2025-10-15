/*
 * Serial Echo - Non-blocking Serial Communication
 * 
 * This sketch demonstrates:
 * - Initializing serial communication
 * - Reading incoming bytes from the serial port (non-blocking)
 * - Echoing data back to the serial port
 * - Displaying incoming bytes via serial monitor
 * 
 * Upload this sketch to your Arduino board and open the Serial Monitor
 * to see the echo functionality in action.
 */

const long BAUD_RATE = 9600;

void setup() {
  Serial.begin(BAUD_RATE);
  
  while (!Serial) {
    ; // Wait for serial port to connect (needed for native USB boards like Leonardo)
  }
  
  Serial.println("===================================");
  Serial.println("Serial Echo - Ready!");
  Serial.println("===================================");
  Serial.println("Baud Rate: " + String(BAUD_RATE));
  Serial.println("Send data to see it echoed back.");
  Serial.println("-----------------------------------");
  Serial.println();
}

void loop() {
  if (Serial.available() > 0) {
    byte incomingByte = Serial.read();
    
    Serial.print("Received byte: 0x");
    if (incomingByte < 0x10) {
      Serial.print("0");
    }
    Serial.print(incomingByte, HEX);
    Serial.print(" (");
    Serial.print(incomingByte, DEC);
    Serial.print(") ");
    
    if (incomingByte >= 32 && incomingByte <= 126) {
      Serial.print("'");
      Serial.write(incomingByte);
      Serial.print("'");
    } else if (incomingByte == '\n') {
      Serial.print("[LF]");
    } else if (incomingByte == '\r') {
      Serial.print("[CR]");
    } else if (incomingByte == '\t') {
      Serial.print("[TAB]");
    } else {
      Serial.print("[non-printable]");
    }
    
    Serial.print(" -> Echoing back: ");
    Serial.write(incomingByte);
    Serial.println();
  }
}
