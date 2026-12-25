# cinerea
The project name was something I come up with on the spot, mainly chose this as my first project because I don't get up on time. I was going to do a robotic arm but I decided that would be too hard as a first project. That might be my third or fifth project. 

Contents:
Schematics- PCB Design 
3d Models- CAD models of the alarm and keycaps
Firmware- Software for the alarm (A WIP)

Future Features:
Custom alarm sounds with possible GUI
Wireless Communication- Probably not Bluetooth due to security concerns, NFC?


Gallery:
![Final Render back](<Images/Final render back.png>)
![Final Render top](<Images/Final Render top.png>)
![Keycap -](<Images/Keycap -.png>)
![Keycap +](<Images/Keycap +.png>)
![Keycap back](<Images/Keycap back.png>)
![Keycap change state](<Images/Keycap change state.png>)
![Keycap edit](<Images/Keycap edit.png>)
![PCB Board](<Images/PCB Board.png>)
![PCB Render back](<Images/PCB Render back.png>)
![PCB Render front](<Images/PCB Render front .png>)
![PCB Sch](<Images/PCB SCH.png>)
![Wire diagram updated](<Images/Wire diagram with TFT.png>)


BOM
| Item | Source | Price | Shipping | Tax | Total | Link |
| :--- | :--- | ---: | ---: | ---: | ---: | :--- |
| Huaneng TMB12A05 buzzer | LCSC | 0.90 | - | - | 0.90 | https://www.lcsc.com/product-detail/C96093.html |
| Seeed XIAO nRF52840 (102010672) | LCSC | 11.65 | - | - | 11.65 | https://www.lcsc.com/product-detail/C48405120.html |
| OUTEMU GTMX switches (Low blue clicky, 10 pcs) | AliExpress | 3.68 | - | - | 3.68 | https://www.aliexpress.com/item/1005012126808698.html |
| ANENG Solder wire | AliExpress | 1.90 | - | - | 1.90 | https://www.aliexpress.com/item/1005012350707823.html |
| TENSTAR ROBO (2.4 in) TFT | AliExpress | 0.97 | - | - | 0.97 | https://www.aliexpress.com/item/1005006175220737.html |
| Dupont Wire Male to Male (10cm, 8P) | AliExpress | 3.72 | - | - | 3.72 | https://www.aliexpress.com/item/1005004635090978.html |
| AliExpress tax | AliExpress | - | - | 1.56 | 1.56 | - |
| LCSC shipping | LCSC | - | 7.09 | - | 7.09 | - |
| Custom PCB | JLCPCB | 3.98 | 1.49 | - | 5.47 | - |
| Case and keycaps 3d print | Printing Legion | 3.25 | 7.60 | - | 10.85 | - |
| **Total** | **-** | **30.05** | **16.18** | **1.56** | **47.79** | **-** |


[Markdown_Table_Generator](https://www.tablesgenerator.com/markdown_tables)
Onshape link: https://cad.onshape.com/documents/122de0b78c24cd674284f477/w/6eef66c05ea3d9eb6685a2bb/e/ac4e533a9a7fa4020c9c2012?renderMode=0&uiState=6b2ea2d3c8be9fe00095847f

Note: the most of my time recorded on lapse has been on tinkercad
As for what I have been doing, I tried using Altium Designer (it's industry standard) and ultimately failed after trying to find
the specific esp32. I have had to rewire the PCB 3 times, first was sort of an "this is completely new", then I realised that half the wires couldn't reach because other wires were blocking. And after I finally got that done, I realised the USB port to connect the ESP-32 to my computer was poking out in the middle of the PCB. So I had to rotate that and rewire it again. Then when it came to the 3d models, the keys and the ESP32 were missing, aligning them took an hour or so. 


Sources:
[Blare](https://blare.hackclub.com/index.html)
[HEofOttoman](https://github.com/HEofOttoman/Wind-Waker-Alarm)
