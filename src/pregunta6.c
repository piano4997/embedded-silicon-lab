#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

void find_two_largest(const int16_t a[6], int8_t n, int16_t *largest, int16_t *second_largest){

if (a[0] > a[1]){
*largest = a[0];
*second_largest = a[1];
}

else {
*largest = a[1];
*second_largest = a[0];
}

for (n = 2 ; n < 6 ; n++){

if(a[n] > *largest){
*second_largest = *largest;
*largest = a[n];
}

else if(a[n] < *largest && a[n] > *second_largest){
*second_largest = a[n];
}

}
}

int main(void){

int16_t mayor = 0;
int16_t mayor2 = 0;
int8_t n = 0;
const int16_t a[6] = {300, 100, 300, 400, 800, 600};

find_two_largest(a , n, &mayor, &mayor2);

printf("numero mas largo = %d\n", mayor);
printf("segundo numero mas largo = %d\n", mayor2);

return 0;
}

