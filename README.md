![ColorTemp Board](<./DOCUMENTS/IMG/ColorTemp Board.png>)

# ColorTemp
  
This is a simple project idea I had way back when I began studying Embedded Systems (circa 2009). The idea was to display ambient temperature by using an RGB LED. 
This project allows for studying MCU peripherals such as ADC and PWM, as well as timers and general programming logic.

## License and certification
This is an open source hardware project licensed under CERN-OHL-P. More details on [LICENSE.md](./LICENSE.md).  
![OSHW BR000025](./DOCUMENTS/IMG/certification-mark-BR000025-wide.png)
[OSHW] BR000025 | Certified open source hardware | [oshwa.org/cert](https://certification.oshwa.org/br000025.html).

## Board specifications

The board is based on the [**CH32V003F4U6**](https://www.wch-ic.com/products/CH32V003.html).
Additionally, the board features some components commonly used in Embedded Systems, such as:
- Temperature sensor ([**MCP9700A**](https://www.microchip.com/en-us/product/mcp9700a)) connected to an ADC pin of the MCU
- RGB LED ([**WS2850**](https://www.world-semi.com//ws2850-family/335.html))
- USB Type-C connector (power only)
- User and Reset buttons
- Expansion connector (2x5 2.54mm) featuring:
  - Power (+5V/GND)
  - Programing port (DIO)
  - Communication ports (UART RX/TX and I²C)
  - 3 GPIO

## 3D renders of the board
![ColorTemp Top](<./DOCUMENTS/IMG/ColorTemp PCB 3D Render.png>)

![ColorTemp Bottom](<./DOCUMENTS/IMG/ColorTemp PCB 3D Render Bottom.png>)

## PCB Layout
![ColorTemp Top](<./DOCUMENTS/IMG/ColorTemp PCB Top.png>)

![ColorTemp Bottom](<./DOCUMENTS/IMG/ColorTemp PCB Bottom.png>)
  
## Firmware

A simple software application was developed to read the temperature sensor and display the corresponding color, starting from blue for cold, moving to green and then red (and smoothly in between).
The temperature is also reported via the UART TX.

In addition to the color-coded temperature output, there is a mode where the MCU sweeps all the colors continuously.

Code was developed on [**MounRiver Studio II**](https://www.mounriver.com/).

Device programming was made using the [**WCH-LinkE**](https://aliexpress.com/item/1005004881582037.html).

## Bring-up tests

[Bring-up](https://www.instagram.com/mechatronixlab/reel/DXImy1hDAmE/).

# Breadboard Prototype

Before committing to this design, a breadboard prototype was assembled for validation.

[Breadboard Prototype](https://www.instagram.com/mechatronixlab/reel/DVUoa0ADbR5/).

# Mechanical Enclosure

A mechanical enclosure design is under way. The idea is to make it like a small white cube that lights up entirely.



