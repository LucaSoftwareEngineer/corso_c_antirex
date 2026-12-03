#include <stdio.h>

void clear() {
    //printf("\x1b[H"); //sposta il cursore in alto a sinistra
    printf("\033[2J\033[H"); //pulisce il terminale e sposta il cursore in alto a sinistra
}

int main(void) {
    clear();
    printf("Point.c run\n");
    return 0;
}