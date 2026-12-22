# SnowflakeBall-PCB ❄️

A PCB of a Snowflake Ball Christmas Tree Ornament with a microcontroller for light effects. This light effects are programmed into a microcontroller included in the PCB and the whole circuit is powered by a 3V CR2032 battery.

This repository and its contents were designed by:

<div align="center">

|        **Name**      | **Email address**|
|:---------------------------:|:---------------------:|
|   Rodrigo Madrigal Montes   |  rmadrigalmontes@gmail.com |

</div>

## Thanks to  <img src="images/PCBwayLogo.png" alt="PCBWay_Logo" width="100" height="50">

The project presented was made possible thanks to the valuable support of **PCBWay**, to whom I extend my sincere gratitude. The PCBs provided proved to be of excellent quality during testing; furthermore, the finish is impeccable, delivering exactly the result I had hoped for.

I would also like to thank the customer service team, who are always available to provide the requested support quickly and effectively.

### Assembled PCB 

Once the boards from **PCBWay** were received, the manual assembly of all components onto the PCB. Images of the result are shown below:

<div align="center">

| ![Unassembled PCB](images/UnASM_PCB.jpg) |
|:-----------------------------:|
|    *Unassembled PCB*     |

</div>

<div align="center">

| ![Assembled PCB](images/ASM_PCB.jpg) |
|:-----------------------------:|
|    *Assembled PCB*     |

</div>

Once the code has been loaded onto the microcontroller and the CR2032 battery has been inserted into the PCB, you can see how it works:

<div align="center">

| ![PCB in operation](images/PCB_lightEffect.gif) |
|:-----------------------------:|
|    *PCB in operation*     |

</div>

I recommend their services to students, professionals, and anyone interested in manufacturing high-quality PCBs. More information at [pcbway.com](https://www.pcbway.com).

## Organization and content of the directories 

This repository is structured as follows:

```
SnowflakeBall-PCB
│
├── images/          → Images used in the README.md
├── kicad_project/   → PCB design files in KiCad
├── outputs/         → Manufacturing files
├── src/             → Code programmed into the microcontroller
├── README.es.md/    → Spanish README.md version
└── README.md
```

If you wish to use this design and have it produced by a manufacturer, you must compress the files contained in the `outputs/` folder into a `.zip` file; this file can then be uploaded to the manufacturer's website to place an order for the PCB's fabrication.

### Component list

The following list shows the components used to assemble the PCB, with the same numbering assigned to them in the final design:

<div align="center">

| Component | Value / Model | Description | Package 
|:---:|:---:|:---:|:---:|
| BT1 | BS-06-B4AA012 | CR2032 battery holder | SMD | 
| C1 | 100 nF | Ceramic capacitor | (SMD) 1206 |
| D1-D8 | LTST-C150KRKT | Red LED | (SMD) 1206 | 
| D1-D8 | LTST-C150KSKT | Yellow LED | (SMD) 1206 | 
| R1 - R8 | 470Ω  | Resistor | (SMD) 1206 | 
| SW1 | MSK12C02 | SPDT switch | SMD | 
| U1 | ATTINY85-20SU | Microcontroller | (SMD) SOIC-8-208mil |

</div>

D1–D8 are shown repeated in the table because the PCB can be assembled with all LEDs of the same color, or with a combination of both colors.

## PCB desing

Once the final circuit was simulated and defined, the PCB was designed in *KiCad* using a **two-layer** architecture, with the layers assigned to the following nets:

- **F.Cu**: GND
- **B.Cu**: +9V

### PCB layers in KiCad

<div align="center">

| ![Capa F.Cu](images/F_Cu.png) |
|:-----------------------------:|
|    *Front layer (F.Cu) - GND*     |

</div>

<div align="center">

| ![Capa B.Cu](images/B_Cu.png) |
|:-----------------------------:|
|    *Back layer (B.Cu) - +9V*     |

</div>

In addition, a mounting hole, identifying text, and a logo were added to the silkscreen. The final result is shown with the PCB in the KiCad 3D viewer:

<div align="center">

| ![3D Front View of the PCB in KiCad](images/Front_3D.png) |
|:--:|
| *3D Front View of the PCB in KiCad* |

</div>

<div align="center">

| ![3D rear view of the PCB in KiCad](images/Back_3D.png) |
|:--:|
| *3D rear view of the PCB in KiCad* |

</div>

