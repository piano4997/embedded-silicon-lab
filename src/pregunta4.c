#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

void swap(int16_t *p, int16_t *q) {
    int16_t val = *p;

    printf("%d %d\n", *p, *q);
    *p = *q;
    *q = val;
    printf("%d %d\n", *p, *q);
}

int main(void) {
    int16_t i = 5;
    int16_t j = 10;

    printf("%d %d\n", i, j);

    swap(&i, &j);

    printf("%d %d\n", i, j);

    return 0;
}
