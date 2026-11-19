#include <stdbool.h>
#include <stdio.h>
#include <stdint.h>

bool search(uint8_t const *a, uint8_t n, uint8_t key ){
const uint8_t *p = NULL;
for (p = a ; p < a + n ; p++){

if (*p == key){
return true;
}

}

return false;


}


int main(void){
uint8_t n = 10u;
uint8_t const a[10] = {10, 3, 28, 71, 5, 9, 10, 91, 72, 98};
uint8_t key = 98;

bool encontrado = search(a, n, key);

printf("Resultado: %s\n", encontrado ? "true" : "false");

return 0;
}