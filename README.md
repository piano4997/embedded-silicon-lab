# ⚡ Embedded Silicon Lab

> Bare-metal ISO C99 firmware, Hardware Abstraction Layers (HAL), and industrial PCB design laboratory for ESP32-S3 and STM32 embedded platforms.

[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)
[![Standard: C99](https://img.shields.io/badge/Standard-ISO%20C99-00599C.svg)](https://en.wikipedia.org/wiki/C99)
[![Platform: ESP32-S3](https://img.shields.io/badge/Target-ESP32--S3%20%7C%20STM32-E7352C.svg)](https://www.espressif.com/)

---

## 🏛️ Arquitectura del Repositorio

El laboratorio sigue una estructura industrial estricta en **C99 puro** sin dependencia de librerías de alto nivel de Arduino:

```text
embedded-silicon-lab/
├── include/        # Archivos de cabecera (.h) y contratos de interfaz
├── src/            # Implementación fuente (.c) y super-loop bare-metal
├── docs/           # Mapas de memoria, pinouts de hardware y diagramas
├── .gitignore      # Exclusión de binarios compilados y artefactos
├── LICENSE         # Licencia permisiva MIT
└── README.md       # Documentación oficial del laboratorio
```

## 🛠️ Objetivos Técnicos (Plan Silicio)

1. **Firmware Determinista:** Control de periféricos mediante manipulación directa de registros y operadores a nivel de bits (*bitwise*).
2. **Tipos de Ancho Fijo:** Uso estricto de `<stdint.h>` (`uint8_t`, `uint16_t`, `uint32_t`) garantizando presupuesto exacto de SRAM.
3. **Cero Wrappers Ocultos:** Reemplazo total de llamadas `digitalWrite()` y `delay()` por hardware timers y registros GPIO directos.

---
**Autor:** Sebastián Berrelleza Chavarín  
*Estudiante de Ingeniería en Mecatrónica · CUCEI (Universidad de Guadalajara)*
