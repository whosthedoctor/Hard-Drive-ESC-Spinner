# Hard Drive ESC Spinner

**Status: Finished** (September 2026). It works, but the 3D-printed spacer makes it wobble at full speed.

This spins the spindle motor from an old Hitachi 400GB hard drive with a hobby drone ESC and an Arduino Nano. It started on an ESP32 and moved to a Nano because that was simpler.

## Timeline
| Date | What happened |
|---|---|
| Sep 6, 2026 | Project started |
| Sep 11, 2026 | Worked out the motor's three phase wires and the ground |
| Sep 12, 2026 | **"ok it all works"**: the Nano and ESC spin the drive |
| Sep 15, 2026 | Changed it to start by itself on power-up and ramp to full speed (`hdd_esc_spinner.ino`) |
| Sep 19, 2026 | Spinning fast, probably several thousand rpm. The printed spacer tilts and makes noise |

## Hardware
- Hitachi 400GB HDD spindle motor (3 phase wires: red, black, yellow)
- VGEBY 40A brushless ESC
- Arduino Nano
- 12.1 V battery
- 3D-printed spacer

## Wiring
- ESC signal → Nano **D9**
- Nano GND ↔ ESC GND (shared ground)
- ESC power → 12.1 V battery
- The three motor wires go to the three ESC outputs in any order. Swap any two to reverse direction.

## How the code works
`hdd_esc_spinner.ino` uses the Servo library:
1. Sends 1000 µs and waits 2 s so the ESC arms (it beeps).
2. Waits 5 s more.
3. Ramps 1000 → 2000 µs in 5 µs steps every 50 ms (about 10 s).
4. Holds full speed.

## Known issue / next step
The spacer isn't balanced, so the motor tilts and gets loud. Next step is a stiffer, balanced mount.
