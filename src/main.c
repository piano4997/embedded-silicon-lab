#include <stdint.h>
#include <stdbool.h>

/**
 * @file main.c
 * @brief Punto de entrada del firmware en estándar ISO C99 puro.
 * @author Sebastián Berrelleza Chavarín
 * @project embedded-silicon-lab
 */

int main(void) {
    // Variables con tipos deterministas de ancho fijo
    uint32_t system_ticks = 0;
    const bool system_initialized = true;

    // Bucle principal de control (Super-loop bare-metal)
    while (system_initialized) {
        system_ticks++;
        
        // Próximamente: conmutación de GPIOs manipulando registros
        // directos y timers de hardware sin librerías intermedias
        if (system_ticks >= 1000000UL) {
            system_ticks = 0;
        }
    }

    return 0;
}
