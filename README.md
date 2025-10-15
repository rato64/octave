# Arduino Serial Echo

This Arduino project demonstrates non-blocking serial communication with echo functionality.

## Features

- **Serial Initialization**: Configures serial communication at 9600 baud
- **Non-blocking Read Pattern**: Uses `Serial.available()` to check for incoming data without blocking program execution
- **Echo Functionality**: Echoes received bytes back to the serial port
- **Detailed Feedback**: Displays incoming bytes in multiple formats:
  - Hexadecimal (0x format)
  - Decimal
  - ASCII character (if printable)
  - Special character names for control characters (LF, CR, TAB)

## Hardware Requirements

- Arduino board (Uno, Nano, Mega, Leonardo, etc.)
- USB cable for serial connection

## Installation

1. Open the Arduino IDE
2. Open the `SerialEcho/SerialEcho.ino` sketch
3. Select your Arduino board from **Tools > Board**
4. Select the correct port from **Tools > Port**
5. Click **Upload** to flash the sketch to your board

## Usage

1. After uploading, open the **Serial Monitor** (Tools > Serial Monitor or Ctrl+Shift+M)
2. Ensure the baud rate in the Serial Monitor is set to **9600**
3. Type any text in the input field and press Enter or click Send
4. The Arduino will:
   - Display detailed information about each received byte
   - Echo the byte back to the serial monitor

### Example Output

```
===================================
Serial Echo - Ready!
===================================
Baud Rate: 9600
Send data to see it echoed back.
-----------------------------------

Received byte: 0x48 (72) 'H' -> Echoing back: H
Received byte: 0x65 (101) 'e' -> Echoing back: e
Received byte: 0x6C (108) 'l' -> Echoing back: l
Received byte: 0x6C (108) 'l' -> Echoing back: l
Received byte: 0x6F (111) 'o' -> Echoing back: o
```

## Code Structure

### `setup()`
- Initializes serial communication at 9600 baud
- Waits for serial connection (important for native USB boards)
- Prints welcome message and instructions

### `loop()`
- Checks if data is available using `Serial.available()` (non-blocking)
- Reads one byte at a time with `Serial.read()`
- Displays the byte in multiple formats for debugging
- Echoes the byte back using `Serial.write()`

## Non-blocking Pattern

The code uses a non-blocking pattern by checking `Serial.available() > 0` before reading. This allows the Arduino to perform other tasks in the loop if no serial data is present, rather than waiting indefinitely for input.

## Customization

- **Baud Rate**: Change the `BAUD_RATE` constant to use a different speed (common values: 9600, 19200, 38400, 57600, 115200)
- **Output Format**: Modify the display logic in `loop()` to show data in different formats
- **Buffer Processing**: Add logic to collect multiple bytes before processing (e.g., reading complete lines)

## License

See the LICENSE file for details.
