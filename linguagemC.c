#include <stdio.h>
#include <math.h>
#include <string.h>

int main() {
    float num1, num2, media;
    int result;

    printf("Digite o primeiro numero: ");
    result = scanf("%f", &num1);
    if (result != 1) {
        printf("Entrada invalida para o primeiro numero.\n");
        return 1;
    }

    printf("Digite o segundo numero: ");
    result = scanf("%f", &num2);
    if (result != 1) {
        printf("Entrada invalida para o segundo numero.\n");
        return 1;
    }

    media = (num1 + num2) / 2;
    printf("A media e: %.2f\n", media);
    return 0;
}