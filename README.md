# Marco Polo Robot

An Arduino-based autonomous robot that plays a game of Marco Polo using sound detection and obstacle avoidance. The robot emits periodic beeps (like saying "Marco") and responds to sound by turning towards the source (like responding to "Polo").

## Features

- **Sound Detection**: Uses dual sound sensors to detect and locate sound sources
- **Obstacle Avoidance**: Employs ultrasonic sensor to navigate around obstacles
- **Audio Feedback**: Produces periodic tones to indicate active listening
- **Autonomous Movement**: Moves forward and turns based on sensor inputs
- **Interrupt-Driven Response**: Fast response to sound using Arduino interrupts

## Hardware Requirements

### Components
- Arduino Uno (or compatible)
- 2x Sound sensors (microphones)
- 1x HC-SR04 Ultrasonic sensor
- 1x Piezo buzzer
- 2x DC motors with wheels
- Motor driver (for controlling the wheels)
- Chassis/frame for the robot
- Jumper wires and breadboard
- Power supply (battery pack)

### Pin Configuration
- **Sound Sensors**: 
  - Left sensor: Digital pin 2
  - Right sensor: Digital pin 3
- **Ultrasonic Sensor**:
  - Trigger pin: Digital pin 6
  - Echo pin: Digital pin 7
- **Piezo Buzzer**: Digital pin 4
- **Motors**:
  - Left wheel: Digital pin 12
  - Right wheel: Digital pin 13

## Wiring Diagram

See `docs/wiring_schematic.png` for the complete wiring diagram.

## How It Works

1. **Marco Phase**: The robot continuously emits beeps through the piezo buzzer
2. **Listening Phase**: Sound sensors detect audio input from the environment
3. **Polo Response**: When sound is detected, the robot turns towards the sound source:
   - Left sensor triggered → Robot turns left
   - Right sensor triggered → Robot turns right
4. **Obstacle Avoidance**: If an obstacle is detected within 20cm:
   - Robot performs an avoidance maneuver (left turn, forward, right turn)
5. **Normal Movement**: When no obstacles are detected, robot moves forward

## Installation

1. Clone this repository
2. Open `src/marco_polo.ino` in Arduino IDE
3. Connect your Arduino board
4. Upload the sketch to your Arduino
5. Wire the components according to the schematic
6. Power on and test!

## Code Structure

### Main Functions
- `setup()`: Initializes pins, interrupts, and serial communication
- `loop()`: Main program loop handling movement and obstacle detection
- `turnLeft()`: Interrupt handler for left sound sensor
- `turnRight()`: Interrupt handler for right sound sensor

### Key Variables
- `distance`: Current distance to nearest obstacle (in cm)
- `left/right`: Boolean flags set by interrupt handlers
- Pin definitions for all sensors and actuators

## Examples

The `examples/` directory contains individual component test sketches:
- `motor_test.ino`: Basic motor control functions
- `sound_sensor_test.ino`: Sound sensor testing and calibration
- `tone_test.ino`: Piezo buzzer tone generation
- `ultrasound_sensor_test.ino`: Ultrasonic distance measurement

## Customization

### Adjustable Parameters
- Sound detection sensitivity (hardware trim pots on sensors)
- Obstacle detection distance (change `distance < 20` threshold)
- Movement timing (adjust `delay()` values)
- Tone frequency and duration (modify `tone()` parameters)