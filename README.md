# FreeRTOS LED Task Scheduling

An Arduino sketch runs three LED tasks under FreeRTOS so task behavior and timing can be observed independently.

## What it does

- Starts three FreeRTOS tasks that drive individual LED outputs from an Arduino sketch.
- Uses scheduler delays so the tasks can run at different rates while sharing the same board.
- Includes an Arduino build artifact and a recording for comparing the observed LED timing.

## Repository contents

- `project.ino` — Task functions, task creation, and hardware initialization.
- `project.ino.hex` — Compiled firmware.
- `Answers.pdf` — Written answers and notes.
- `LED_Simulation_Video.mov` — Recorded visual demonstration.

## Run or reproduce

Use Arduino IDE with the Arduino_FreeRTOS library and the board used in the report. If the IDE requires a matching sketch folder, put `project.ino` in a folder named `project`. Build the sketch and wire the LEDs using the pin constants in the source.

## Notes

The video provides a reference run. Observe all three LEDs together to compare task timing.
