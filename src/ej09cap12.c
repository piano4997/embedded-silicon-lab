#include<stdio.h>
#include <stdbool.h>
#include <stdint.h>


double inner_product(const double *a, const double *b, uint8_t n){
double total = 0;
const double *p = NULL;
const double *q = NULL;


for (p = a, q = b ; (p < a + n) ;p++, q++ ){

total += (*p)*(*q);
}
return total;
}

int main(void){
uint8_t n = 5;    
const double a[5] = {10.1, 2, 81.71, 92, 54};
const double b[5] = {20.9, 4.91, 51, 32, 64};


double total = inner_product(a, b, n);

printf("el valor total de la suma de la multiplicacion de sus casillas seria %.2f\n", total);
return 0;
}