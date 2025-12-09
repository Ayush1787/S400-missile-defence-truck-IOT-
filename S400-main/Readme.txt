📋 Description
This Arduino project uses an ultrasonic sensor mounted on a rotating servo to scan for nearby objects.
 If an obstacle is detected within 50 cm, a secondary servo responds by adjusting its position and an LED is triggered to indicate proximity.
🔍 Explanation of Key Components & Flow

⚙️ Hardware Components
Ultrasonic Sensor (HC-SR04): Measures distance to objects using sound waves. Trig - D4 and echo - D5
Two Servo Motors:
servo (pin 9): Rotates from 0° to 180° and back for scanning.
servo2 (pin 10): Reacts by moving when an object is close.
LED (pin 13): Visual alert when an object is detected within a threshold.
Microcontroller (e.g., Arduino Uno): Controls all operations.

🔁 Code Workflow
setup():
Initializes serial communication.
Sets up pin modes for the ultrasonic sensor and LED.
Attaches the servos to their respective pins.

loop():
Forward Scan (0° to 180°)
servo sweeps from left to right.
At each step:
Trigger pin sends a pulse to ultrasonic sensor.
Echo pin captures return time.

Distance is calculated and printed.
If distance ≤ 50 cm:
servo2 moves to i+30 (an offset).
LED briefly turns on.
Reverse Scan (180° to 0°)
Same process in reverse.
If distance ≤ 50 cm:
servo2 moves to i-30.

connection :-



LED flashes briefly again.
💡 Project Outcome
A continuous radar-like sweep using the ultrasonic sensor.
Reactive movements and light alerts upon detecting objects nearby.
Great for understanding distance sensing and motor control basics.
