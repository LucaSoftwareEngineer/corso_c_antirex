#include <stdio.h>

void incr(void) {
    static int x = 0; //variabile globale che vede solo la funzione incr
    x++;
    printf("Incremented value is: %d\n", x);
}

int incrValue(int x) {
    x++;
    return x;
}

int main(void) {
    for (int i = 0; i < 5; i++) {
        incr();
    }

    int value = 10;
    value = incrValue(value); //passiamo il valore di value per valore, cioè una copia, quindi il valore originale non cambia
    printf("Incremented value is: %d\n", value);

    float f = 1.234;
    printf("Float value is: %f\n", f);

    //%d è per tutti i tipi di interi, %u è per unsigned int, %f è per float, %lf è per double

    unsigned int si = -5; //unsigned int non può essere negativo, quindi il valore diventa molto grande
    float sf = 3.14373672267;
    printf("%u %f\n", si, sf);

    short c = 10;
    printf("%d\n", c);

    return 0;
}