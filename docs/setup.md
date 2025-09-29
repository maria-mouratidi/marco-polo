# Quick Setup Guide

## Step 1: Gather Components
- [ ] Arduino Uno
- [ ] 2x Sound sensor modules
- [ ] HC-SR04 Ultrasonic sensor
- [ ] Piezo buzzer
- [ ] 2x DC motors with wheels
- [ ] Motor driver board
- [ ] Chassis/frame
- [ ] Jumper wires
- [ ] Power supply (6-9V)

## Step 2: Assemble Hardware
1. Mount Arduino on chassis
2. Attach motors and wheels
3. Mount sensors:
   - Sound sensors on left and right sides
   - Ultrasonic sensor facing forward
   - Piezo buzzer on top or front

## Step 3: Wiring
Follow the pin connections in the main README.md or refer to `docs/wiring_schematic.png`

**Critical Connections:**
- Sound sensors to pins 2 and 3 (interrupt pins)
- Ultrasonic trigger to pin 6, echo to pin 7
- Piezo buzzer to pin 4
- Motors to pins 12 and 13

## Step 4: Software Setup
1. Install Arduino IDE
2. Download/clone this repository
3. Open `src/marco_polo.ino`
4. Connect Arduino via USB
5. Select correct board and port
6. Upload sketch

## Step 5: Testing
1. Power on robot
2. Open Serial Monitor (9600 baud)
3. Check distance readings
4. Test sound response with clapping
5. Verify obstacle avoidance

## Step 6: Calibration
1. Adjust sound sensor sensitivity
2. Test movement timing
3. Fine-tune obstacle detection distance

## Troubleshooting Quick Fixes
- **No movement**: Check motor connections and power
- **No sound detection**: Adjust sensor sensitivity
- **Crashes into obstacles**: Check ultrasonic sensor wiring
- **No beeping**: Verify piezo connection to pin 4