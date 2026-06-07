# Hilopad

## It has
- A 3x2 grid of mechanical switches
- A radial dial
- A 0.9" OLED panel
- A 2x8 LED matrix

## Render
![Render](readme_assets/render.png)
I made sure to include sevral peepholes to see the PCB.

## The Schemetic
![Schemetic](readme_assets/schemetic.png)
As you can see, the entire thing will be controlled by a Moudle-Seeeduino-XIAO.  The 6 buttons and rotary switch are all routed through a 2x4 matrix.  I also added a 2x8 RGB LED matrix but I have not used it in the current firmware.  In the futer, I plan to make it an audio visualizer.  Lastly, I have an OLED panel.  It will display the current keyboard layout that is controlled by the encoder. (I only have 2 right now)

## The PCB
![PCB](readme_assets/pcb.png)
This was my first time ever designing a PCB so it is probably very messy.  But I had to rerout it a couple of times because of mistakes in the schemetic so I think I learned a lot.  Overal, I am very proud of it.  I also had fun adding silckscreen art.

## The Case
![Case](readme_assets/model.png)
I designed the case in fusion 360, which I had just took a class for during my fresman year.  I added holes for all the buttons and art, as well as some more for the fun of it.

## BOM
- 1 Seeed XIAO RP2040
- 7 through-hole 1N4148 Diodes
- 6 MX-Style switches
- 1 EC11 Rotary encoder
- 1 0.91 inch OLED display (pin order: GND-VCC-SCL-SDA)
- 6 DSA keycaps
- 16 SK6812 MINI-E LEDs
- 4 M3x16mm screws
- 4 M3x5mx4mm heatset inserts
