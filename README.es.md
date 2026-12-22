# SnowflakeBall-PCB ❄️

Una PCB para un adorno navideño en forma de esfera con motivos de copos de nieve, que incorpora un microcontrolador para generar efectos luminosos. Dichos efectos están programados en el microcontrolador integrado en la PCB, y el circuito completo se alimenta mediante una pila CR2032 de 3V.

Este repositorio y sus contenidos han sido diseñados por:

<div align="center">

|        **Nombre**      | **Correo**|
|:---------------------------:|:---------------------:|
|   Rodrigo Madrigal Montes   |  rmadrigalmontes@gmail.com |

</div>

## Agradecimientos a  <img src="images/PCBwayLogo.png" alt="PCBWay_Logo" width="100" height="50">

El proyecto presentado fue posible gracias al valioso apoyo de **PCBWay**, a quienes expreso mi más sincero agradecimiento. Las PCBs suministradas demostraron ser de excelente calidad durante las pruebas; además, el acabado es impecable, logrando exactamente el resultado que esperaba.

Asimismo, quisiera agradecer al equipo de atención al cliente, que siempre está disponible para brindar el apoyo solicitado de manera rápida y eficaz.

### PCB ensamblada 

Una vez recibidas las placas de **PCBWay**, se procedió al montaje manual de todos los componentes sobre la PCB. A continuación, se muestran imágenes del resultado:

<div align="center">

| ![PCB sin ensamblar](images/UnASM_PCB.jpg) |
|:-----------------------------:|
|    *PCB sin ensamblar*     |

</div>

<div align="center">

| ![PCB ensamblada](images/ASM_PCB.jpg) |
|:-----------------------------:|
|    *PCB ensamblada*     |

</div>

Una vez que el código se ha cargado en el microcontrolador y la batería CR2032 se ha insertado en la PCB, se puede ver cómo funciona:

<div align="center">

| ![PCB en operación](images/PCB_lightEffect.gif) |
|:-----------------------------:|
|    *PCB en operación*     |

</div>

Recomiendo sus servicios a estudiantes, profesionales y a cualquier persona interesada en la fabricación de PCB de alta calidad. Más información en [pcbway.com](https://www.pcbway.com).

## Organización y contenido de los directorios 

Este repositorio está estructurado de la siguiente manera:

```
SnowflakeBall-PCB
│
├── images/          → Imágenes usadas en el README.md
├── kicad_project/   → Archivos de diseño de PCB en KiCad
├── outputs/         → Archivos de fabricación
├── src/             → Código programado en el microcontrolador
├── README.es.md/    → Versión en español del README.md
└── README.md
```

Si deseas utilizar este diseño y encargar su fabricación a un proveedor, debes comprimir los archivos contenidos en la carpeta `outputs/` en un archivo `.zip`; posteriormente, podrás subir dicho archivo al sitio web del fabricante para realizar el pedido de fabricación de la PCB.

### Lista de componentes

La siguiente lista muestra los componentes utilizados para el montaje de la PCB, con la misma numeración que se les asignó en el diseño final:

<div align="center">

| Componente | Valor / Modelo | Descripción| Encapsulado 
|:---:|:---:|:---:|:---:|
| BT1 | BS-06-B4AA012 | conector para batería CR2032 | SMD | 
| C1 | 100 nF | Capacitor cerámico | (SMD) 1206 |
| D1-D8 | LTST-C150KRKT | LED rojo | (SMD) 1206 | 
| D1-D8 | LTST-C150KSKT | LED amarillo | (SMD) 1206 | 
| R1 - R8 | 470Ω  | Resistor | (SMD) 1206 | 
| SW1 | MSK12C02 | Switch SPDT | SMD | 
| U1 | ATTINY85-20SU | Microcontrolador | (SMD) SOIC-8-208mil |

</div>

D1–D8 aparecen repetidos en la tabla porque la PCB puede montarse con todos los LED del mismo color, o bien con una combinación de ambos colores.

## Diseño de la PCB

Una vez simulado y definido el circuito final, se diseñó la PCB en *KiCad* utilizando una arquitectura de **dos capas**, con las capas asignadas a las siguientes redes:

- **F.Cu**: GND
- **B.Cu**: +9V

### Capas de la PCB en KiCad

<div align="center">

| ![Capa F.Cu](images/F_Cu.png) |
|:-----------------------------:|
|    *Capa frontal (F.Cu) - GND*     |

</div>

<div align="center">

| ![Capa B.Cu](images/B_Cu.png) |
|:-----------------------------:|
|    *Capa trasera (B.Cu) - +9V*     |

</div>

Además, se añadieron un orificio de montaje, texto identificativo y un logotipo a la serigrafía. El resultado final se muestra con la PCB en el visor 3D de KiCad:

<div align="center">

| ![Vista frontal de la PCB en 3D en KiCad](images/Front_3D.png) |
|:--:|
| *Vista frontal de la PCB en 3D en KiCad* |

</div>

<div align="center">

| ![Vista trasera de la PCB en 3D en KiCad](images/Back_3D.png) |
|:--:|
| *Vista trasera de la PCB en 3D en KiCad* |

</div>
