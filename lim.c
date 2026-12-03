#include <stdio.h>
#include <limits.h>

int main(void) {
    printf("Lim run\n");

    int x = 5;
    printf("x is %d byte\n", (int)sizeof(x));
    printf("x is %lu byte\n", sizeof(x));
    printf("int min is %d\n", INT_MIN);
    printf("int max is %d - 1 (perchè un'unità la prende lo 0) \n", INT_MAX);

    return 0;
}