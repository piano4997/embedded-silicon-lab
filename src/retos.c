#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

void escudo_pwm(uint16_t *vel){

if ( *vel > 255){
*vel = 255; 
}    

}


int main(void){
uint16_t valores[4] = {3800, 420, 3900, 310}; 
uint8_t blancos = 0;
uint16_t vel = 400;
uint8_t gpio = 0x05;
printf("Motor antes del escudo: %u\n", vel);

escudo_pwm(&vel);    

    printf("Motor despues del escudo: %u\n", vel); // Debería imprimir 255

for(int8_t i = 0 ; i < 4 ; i++ ){


if (valores[i] < 1000){

printf("color blanco detectado, deteniendo robot %u \n", valores[i]);
blancos++;
}   

}

printf("lectura de cuantos sensores detectaron blancos %u\n", blancos);

// para hacer que prenda uno solo deberia de dar 37

gpio |= (1u << 5);

printf("valor de gpio %i\n", gpio);
// otra forma de escribirlo

gpio |= (0x20);
printf("valor de gpio %i\n", gpio);
// ahora para negar uno 

//restablecemos a normal
gpio = (0x05);

gpio &= ~(0x01);
printf("valor de gpio %i\n", gpio);
// otra manera de escribirlo se que no hace falta poner la direccion y 0 pero es una representacion nada mas y para mejor entendimiento deberia de dar 4

gpio &= ~(1u << 0);
printf("valor de gpio %i\n", gpio);
}