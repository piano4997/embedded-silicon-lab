# 🛡️ Estándar de Ingeniería en C99 Limpio — Embedded Silicon Lab

Reglas innegociables para todo código escrito en `D:\Proyectos\embedded-silicon-lab` y prácticas de **K.N. King**:

## 1. Tipos de Ancho Fijo Obligatorios (`<stdint.h>` y `<stdbool.h>`)
Prohibido usar `int`, `short`, `long` genéricos. Usa siempre el tamaño exacto en bits:
- **`uint8_t` / `int8_t`**: 8 bits (`0..255` / `-128..127`) — Registros de 8 bits, bytes I2C/UART, índices cortos.
- **`uint16_t` / `int16_t`**: 16 bits (`0..65535` / `-32768..32767`) — Lecturas ADC, PWM, distancias en mm.
- **`uint32_t` / `int32_t`**: 32 bits — Registros ARM/ESP32 de 32 bits, acumuladores grandes, timers.
- **`bool`**: (`true` / `false`) — Estados lógicos.
- **Regla K.N. King:** Traducir los `int` de los ejercicios del libro a `int16_t` o `int32_t` manteniendo el mismo tipo exacto entre las variables y sus punteros.

## 2. Disciplina de Punteros y Memoria
1. **Cero punteros sin inicializar:** Todo puntero nace apuntando a una dirección válida (`&var`) o a `NULL`. Jamás asignar un número directo (`int16_t *p = 5;` ❌).
2. **Coherencia estricta de tipos:** Un `int16_t *` solo puede apuntar a una variable `int16_t`.
3. **Diferencia Hardware:** `p` es la dirección del casillero en la RAM; `*p` es el valor guardado adentro.
4. **Solo lectura con `const`:** Si un puntero no debe modificar el dato apuntado, declararlo `const int16_t *p`.
5. **Cero `malloc`/`free`:** En sistemas embebidos toda la memoria se maneja de forma estática o en el stack.

## 3. Formato, Higiene y Depuración (MISRA-Lite)
1. **Llaves `{}` obligatorias siempre:** Todo `for`, `if`, `while` lleva llaves `{}` aunque tenga 1 sola línea.
2. **Sufijos `U` en bits:** Usar siempre `1U << N` y constantes hexadecimales como `0xFFU`.
3. **`printf` con etiqueta y `\n`:**
   - Siempre incluir salto de línea `\n` y nombre de la variable: `printf("[ANTES] i = %d, j = %d\n", i, j);`
   - Usar `%d` para con signo, `%u` para sin signo (`uint`), `0x%04X` para hexadecimal y `%p` (con `(void *)p`) cuando quieras espiar la dirección real de memoria RAM.
4. **Cierre limpio:** `int main(void)` siempre termina con `return 0;`.

## 4. Comando Oficial de Compilación (PowerShell)
```powershell
gcc -std=c99 -Wall -Wextra archivo.c -o archivo.exe; if ($?) { .\archivo.exe }
```
