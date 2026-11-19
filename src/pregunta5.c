#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

void split_time(uint32_t total_sec, uint8_t  *hr, uint8_t  *min, uint8_t  *sec){

*sec = total_sec%60u;
*hr = total_sec/(60u*60u);
*min = (total_sec/60u)%60u;

}
int main(void){
uint32_t total_sec = 67127;
uint8_t hrs = 0;
uint8_t mins = 0;
uint8_t secs = 0;

split_time(total_sec, &hrs, &mins, &secs);
printf("horas: %u, minutos: %u, segundos: %u\n", hrs, mins, secs);

return 0;
}