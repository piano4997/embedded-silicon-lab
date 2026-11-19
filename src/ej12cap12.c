#include <stdio.h>
#include <stdint.h>

void find_two_largest(const int16_t *a, uint8_t n, int16_t *largest, int16_t *second_largest){
const int16_t *p = NULL;

if( *a > *(a + 1)){
*largest = *a;
*second_largest = *(a+1);
}else {
*largest = *(a+1);
*second_largest = *a;    
}



for ( p = a + 2; p < a + n ; p++ ){

if (*largest <= *p){
*second_largest = *largest;
*largest = *p;
}
else if (*p > *second_largest){
*second_largest = *p;
}
}




}


int main(void){
const int16_t a[10] = {10, -128, 812, 812, 781, 91, -871, 29, -123, 912};
uint8_t n = 10u;
int16_t largest = 0;
int16_t second_largest = 0;

find_two_largest(a, n, &largest, &second_largest);

printf("valor mas grande = %d \nsegundo valor mas grande = %d\n", largest, second_largest);
return 0;
}