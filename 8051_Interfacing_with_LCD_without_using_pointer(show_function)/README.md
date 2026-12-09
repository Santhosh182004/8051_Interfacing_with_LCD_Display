# Indexed LCD string writer

[Repository index](../README.md)

Uses an indexed character array to send two strings to the LCD. Both strings extend past a visible 16-character row.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [8051_Interfacing_with_LCD_without_pointer.uvproj](8051_Interfacing_with_LCD_without_pointer.uvproj).
- **Firmware** [lcd_interfacing_without_using_pointer.c](lcd_interfacing_without_using_pointer.c).
- **Editable circuit** [LCD_Interfacing_Without_Using_Pointer.pdsprj](LCD_Interfacing_Without_Using_Pointer.pdsprj).
- **Parts identified in the schematic** AT89C51, LM018L.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `P3.0` |
| `rw` | `P3.1` |
| `en` | `P3.2` |
| `lcd_data` | `P2` |

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [8051_Interfacing_with_LCD_without_pointer.uvproj](8051_Interfacing_with_LCD_without_pointer.uvproj) and inspect the selected translation unit, [lcd_interfacing_without_using_pointer.c](lcd_interfacing_without_using_pointer.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
