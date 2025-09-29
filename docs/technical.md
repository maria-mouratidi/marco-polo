# Technical Documentation

## System Architecture

The Marco Polo Robot implements a simple behavioral robotics approach with three main subsystems:

### 1. Sensing System
- **Sound Detection**: Dual microphone setup for directional audio
- **Proximity Detection**: Ultrasonic ranging for obstacle avoidance
- **Interrupt-Driven**: Fast response using Arduino hardware interrupts

### 2. Decision System
- **Priority-Based**: Obstacle avoidance takes precedence over sound following
- **State-Based**: Different behaviors for different sensor conditions
- **Simple Logic**: Boolean flags for sound direction decisions

### 3. Actuation System
- **Differential Drive**: Two-wheel system for omnidirectional movement
- **Digital Control**: Simple on/off motor control
- **Audio Output**: Piezo buzzer for "Marco" calls

## Sensor Specifications

### Sound Sensors
- **Type**: Digital microphone modules
- **Sensitivity**: Adjustable via onboard potentiometer
- **Response**: Digital HIGH/LOW based on threshold
- **Mounting**: Positioned left and right of robot center

### Ultrasonic Sensor (HC-SR04)
- **Range**: 2cm - 400cm
- **Accuracy**: ±3mm
- **Beam Angle**: ~15°
- **Update Rate**: Configurable (currently ~2Hz)

## Control Algorithm

```
1. INITIALIZE
   - Set up pins and interrupts
   - Begin serial communication

2. MAIN LOOP
   a. Emit "Marco" tone
   b. Check for obstacle within 20cm
   c. If obstacle detected:
      - Execute avoidance maneuver
   d. Else if sound detected:
      - Turn towards sound source
   e. Else:
      - Move forward
   f. Brief pause, then repeat

3. INTERRUPT HANDLERS
   - Set direction flags when sound detected
   - Flags processed in main loop
```

## Performance Characteristics

### Response Times
- **Sound Detection**: ~1ms (interrupt-driven)
- **Obstacle Detection**: ~100ms (sensor reading + processing)
- **Movement Commands**: Immediate (digital output)

### Movement Patterns
- **Forward Speed**: Constant (digital on/off)
- **Turn Duration**: 500ms fixed
- **Avoidance Sequence**: 1.7 seconds total

### Power Consumption
- **Arduino**: ~20mA
- **Sensors**: ~15mA total
- **Motors**: Variable (depends on load)
- **Estimated Total**: 200-500mA at 5V

## Calibration Notes

### Sound Sensor Tuning
1. Adjust sensitivity potentiometers for ambient noise level
2. Test trigger threshold with clapping or voice
3. Ensure both sensors have similar sensitivity

### Ultrasonic Sensor Positioning
1. Mount facing forward, level with expected obstacles
2. Avoid interference from robot chassis
3. Test minimum and maximum detection ranges

### Motor Timing
1. Adjust turn durations based on wheel traction
2. Calibrate for 90-degree turns if precise navigation needed
3. Test on intended surface material

## Known Limitations

1. **No Speed Control**: Motors are either on or off
2. **Fixed Turn Duration**: May not achieve consistent turn angles
3. **Simple Sound Localization**: Only left/right detection, no distance
4. **No Memory**: Robot doesn't remember previous sound sources
5. **Single Obstacle Sensor**: Limited field of view for obstacle detection

## Future Improvements

### Hardware Enhancements
- PWM motor control for variable speed
- Additional ultrasonic sensors for 360° coverage
- Encoders for precise movement measurement
- IMU for orientation tracking

### Software Improvements
- PID control for straight-line movement
- Sound source triangulation algorithm
- Dynamic obstacle avoidance paths
- State machine for complex behaviors

### Communication Features
- Bluetooth for remote monitoring
- Data logging to SD card
- Real-time sensor data streaming