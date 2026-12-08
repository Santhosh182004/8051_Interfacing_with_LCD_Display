# Two-line LCD introduction

[Repository index](../README.md)

Writes a name on the first LCD row and the course on the second, then clears the display between repetitions.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [8051_Interfacing_with_LCD.uvproj](8051_Interfacing_with_LCD.uvproj).
- **Firmware** [8051_Interfacing_with_LCD.c](8051_Interfacing_with_LCD.c).
- **Editable circuit** [8051_Interfacing_with_LCD.pdsprj](8051_Interfacing_with_LCD.pdsprj).
- **Parts identified in the schematic** AT89C51, LM016L.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `P3.0` |
| `rw` | `P3.1` |
| `en` | `P3.2` |
| `lcd_data` | `P2` |

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [8051_Interfacing_with_LCD.uvproj](8051_Interfacing_with_LCD.uvproj) and inspect the selected translation unit, [8051_Interfacing_with_LCD.c](8051_Interfacing_with_LCD.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
