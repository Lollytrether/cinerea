# cinerea
The project name was something I come up with on the spot, mainly chose this as my first project because I don't get up on time. I was going to do a robotic arm but I decided that would be too hard as a first project. That might be my third or fifth project. 
![Cinerea Front 3d Model](<Images/Final Render front.png>)

Contents:
Schematics- PCB Design 
3d Models- CAD models of the alarm and keycaps
Firmware- Software for the alarm (A WIP)

Future Features:
Custom alarm sounds with possible GUI
Wireless Communication- Probably not Bluetooth due to security concerns, NFC?


Gallery:
![Final Render Back](<Images/Final render back.png>) ![Final Render Top](<Images/Final Render top.png>) ![Keycap -](<Images/Keycap -.png>) ![Keycap +](<Images/Keycap +.png>) ![Keycap back](<Images/Keycap back.png>) ![Keycap Cycle](<Images/Keycap change state.png>) ![Keycap pencil](<Images/Keycap edit.png>) ![PCB Board Layout and Wiring](<Images/PCB Board.png>) ![PCB Model Back](<Images/PCB Render Back.png>) ![PCB Model Front](<Images/PCB Render front.png>) ![PCB Schematic](<Images/PCB SCH.png>)



BOM
| Item |  |  |  | Source | Price | Shipping | Tax | Total | Link |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| Huaneng TMB12A05 buzzer |  |  |  | LCSC | 0.9 | — | — | 0.9 | https://www.lcsc.com/product-detail/C96093.html |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
| Samtec TS-108-T-AA 8-pin header |  |  |  | LCSC | 2.84 | — | — | 2.84 | https://www.lcsc.com/product-detail/C20381670.html |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
| Seeed XIAO ESP32-C3 (102010672) |  |  |  | LCSC | 11.65 | — | — | 11.65 | https://www.lcsc.com/product-detail/C48405120.html |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
| Gateron switches (K9, 4 pcs) |  |  |  | AliExpress | 3.97 | — | — | 3.97 | https://www.aliexpress.com/item/1005012575472464.html |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
| Solder wire, rosin-core 1 mm, 50 g |  |  |  | AliExpress | 2.54 | — | — | 2.54 | https://www.aliexpress.com/item/1005013667815194.html |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
| YF-RMA-223 solder paste / flux, 20 cc |  |  |  | AliExpress | 2.79 | — | — | 2.79 | https://www.aliexpress.com/item/1005012651591468.html |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
| AliExpress tax |  |  |  | AliExpress | — | — | 1.15 | 1.15 | — |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
| LCSC shipping |  |  |  | LCSC | — | 7.09 | — | 7.09 | — |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
| Custom PCB |  |  |  | JLCPCB | 3.98 | 1.49 | — | 5.47 | — |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |  |



Note: the most of my time recorded on lapse has been on tinkercad
As for what I have been doing, I tried using Altium Designer (it's industry standard) and ultimately failed after trying to find
the specific esp32. I have had to rewire the PCB 3 times, first was sort of an "this is completely new", then I realised that half the wires couldn't reach because other wires were blocking. And after I finally got that done, I realised the USB port to connect the ESP-32 to my computer was poking out in the middle of the PCB. So I had to rotate that and rewire it again. Then when it came to the 3d models, the keys and the ESP32 were missing, aligning them took an hour or so. 


Sources:
[Blare]https://blare.hackclub.com/index.html
[HEofOttoman]https://github.com/HEofOttoman/Wind-Waker-Alarm
