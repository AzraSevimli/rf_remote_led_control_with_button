💡 RF Remote LED Control with Arduino

> This project demonstrates how to use RF transmitter and receiver modules with Arduino to remotely control an LED using a push button.
> The project is based on the VirtualWire library for communication.

---

🧰 Materials Needed

- 2 × Arduino Uno
- 1 × RF Transmitter Module 
- 1 × RF Receiver Module 
- 1 × Push Button
- 1 × LED
- 1 x 10kΩ Resistors 
- 1 x 330Ω Resistors
- 2 x Breadboard  
- Jumper wires

---

🔌 How It Works

1. The transmitter Arduino reads the push button.
  - If pressed → sends "1"
  - If not pressed → sends "0"
2. The receiver Arduino listens for incoming data.
  - "1" → LED turns ON
  - "0" → LED turns OFF












