# 1. What's inside an ESP32?

This small program asks your ESP32 what it is made of and prints the answer: the chip's name, how many processor cores it has, how fast it runs and how much memory it has.

**Tested:** compiled for the ESP32 and ESP32-S3. Not yet run on a real board.

## Parts

- An ESP32 development board
- A USB data cable

No wiring. Just plug the board into your computer.

## Steps

1. Open `chip_report/chip_report.ino` in the Arduino IDE.
2. Pick your board under **Tools > Board**, for example "ESP32 Dev Module", and its port under **Tools > Port**.
3. Press **Upload**.
4. Open **Tools > Serial Monitor** and set it to **115200 baud**.

The report repeats every five seconds.

## If nothing shows up

- Check that the Serial Monitor is set to 115200.
- Try another USB cable. Many only charge.
- If the upload stops at "Connecting...", hold the **BOOT** button on the board until it starts.
- On an ESP32-S3 board plugged in through its own USB socket, turn on **Tools > USB CDC On Boot**.

## What the lines mean

| Line | Meaning |
|---|---|
| Cores | How many processors are inside. Two can share the work. |
| Speed | Millions of steps a second for each core. |
| Working memory | What the program uses while it runs. It is wiped when the power goes. |
| Storage | Where your program is kept when the power is off. |
| Wireless | The radios built into the chip. |
