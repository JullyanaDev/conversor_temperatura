#include <stdio.h>
#include <stdlib.h>

int main () {
    int temp_celsius;
    float faehrenheit;

    printf(" Informe a temperatura em Celsius: ");
    scanf("i%", &temp_celsius);

    faehrenheit = (temp_celsius*9/5)+32;
    printf("Temperatura em Faerhrenheit eh: %f", faehrenheit);

    return 0;
}
