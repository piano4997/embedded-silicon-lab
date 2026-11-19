#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>


void find_largest(const int16_t *temperatures, int16_t *valores, int8_t n){
const int16_t *largest = temperatures;
const int16_t *valor = temperatures;
int16_t prueba = 0;

for (; valor < temperatures + 168 ; valor ++, prueba ++){

if(*valor > *largest){
largest = valor;    
}
if(prueba == 23){
valores[n] = *largest;
largest = valor + 1;
n++;
prueba = -1;
}
}


}

void search(const int16_t *temperatures, int8_t *dia, int8_t *hora){
const int16_t *p = temperatures;
const int16_t *valor = temperatures;

for ( ; p < temperatures + 168 ; p++){

if(*p == 32){
*dia = (p - valor)/24;
*hora = (p - valor)%24;
}

}

}

int main(void){
const int16_t temperatures[7][24] = {
    [0] = {12, 18, 25},
    [3] = {[14] = 32, [23] = 41},
    [6] = {[5] = -2, [19] = 39}
};
int16_t valores[7] = {0};
int8_t hora = 0;
int8_t dia = 0;
int8_t n = 0;
int8_t i = 0;
int8_t o = 1;
search(&temperatures[0][0], &dia, &hora);
find_largest(&temperatures[0][0], valores, n);

int16_t largest = valores[0];

for( ; i < 7 ; i++, o++){
if (valores[i] > largest){
largest = valores[i];    
}

printf("el valor mas grande del dia %d es %d\n", o, valores[i]);

}


printf("el valor mas grande de temperatura fue %d\n", largest);
printf(" se llego a la temperatura 32 en el dia %d, hora %d\n", dia, hora);




return 0;    
}