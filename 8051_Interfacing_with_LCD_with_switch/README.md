# Switch-selected LCD messages

[Repository index](../README.md)

Reads two active-low switches and selects a different pair of messages for each of the four input combinations.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [LCD_WITH_SWITCH.uvproj](LCD_WITH_SWITCH.uvproj).
- **Firmware** [LCD_with_Switch.c](LCD_with_Switch.c).
- **Editable circuit** [LCD_Interfacing_With_8051_with_switch.pdsprj](LCD_Interfacing_With_8051_with_switch.pdsprj).
- **Parts identified in the schematic** AT89C51, LM016L, SWITCH.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `P3.0` |
| `rw` | `P3.1` |
| `en` | `P3.2` |
| `SW1` | `P1.0` |
| `SW2` | `P1.1` |
| `lcd_data` | `P2` |

I/O references in the selected source include `P1`, `P2`, `P3`.

## Reproducing the exercise

Open [LCD_WITH_SWITCH.uvproj](LCD_WITH_SWITCH.uvproj) and inspect the selected translation unit, [LCD_with_Switch.c](LCD_with_Switch.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The two-switch AT89C51 circuit is writing its welcome screen on the LM016L. Frame from Santhosh’s original Proteus recording, 2026-09-30.
