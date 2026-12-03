#include <stdio.h>

int sum(int a, int b) {
    return a+b;
}

int main(void) {
    printf("Sum of 3 and 4 is: %d\n", sum(3, 4));
    return 0;
}