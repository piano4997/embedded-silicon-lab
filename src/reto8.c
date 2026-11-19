#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

const int16_t *find_largest(const int16_t a[], uint8_t n){
const int16_t *largest = &a[0];
uint8_t i = 0;
for(i = 0u ; i < n ; i++){

if(a[i] > *largest){
largest = &a[i];
}

}
return largest;
}

int main(void){
const int16_t a[6] = {100, 500, 700, 800, 900, -1024};
int16_t valor = 0;
uint8_t n = 6;

valor = *find_largest(&a[0], n);

printf("el numero mas grande es = %d\n", valor);
return 0;
}