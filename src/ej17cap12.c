#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

#define LEN 5

int16_t sum_two_dimensional_array(const int16_t *a, int8_t n)
{
   const int16_t *p = a;
    int16_t sum = 0;
    for (; p < a + (n * LEN); p++)
        sum += *p;
        

    return sum;
}

int main(void){

const int16_t a[3][LEN] = {
    { 12, -4,   7, 15,  0},
    {  8, 21, -10,  3,  6},
    { -5, 14,   9, -2, 11}
};
int16_t sum = 0;
int8_t n = 3;
sum = sum_two_dimensional_array(&a[0][0], n);

printf("la suma de los valores de array es : %d\n", sum);



return 0;    
}
