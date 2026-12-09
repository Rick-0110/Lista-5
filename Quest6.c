/*
Autor: Henrique Matos
Desenvolva um programa que receba dois inteiros (obrigatoriamente positivos) e mostre o
MDC (máximo divisor comum) e o MMC (mínimo múltiplo comum) desses números.
*/
#include <stdio.h>

int entrada(char letra) {
    int num;
    do {
        printf("Digite o valor de %c: ", letra);
        scanf("%d", &num);
    } while (num <= 0);

    return num;
}

int computacao(int x, int y) {
    int resto;

    while (y != 0) {
        resto = x % y;
        x = y;
        y = resto;
    }

    return x;
}

void resultado(int x, int y, int mdc) {
    int mmc = (x * y) / mdc;

    printf("\nMDC (%d, %d) = %d\n", x, y, mdc);
    printf("MMC (%d, %d) = %d\n", x, y, mmc);
}

int main() {
    int x, y, mdc;


    x = entrada('x');
    y = entrada('y');

    mdc = computacao(x, y);

    resultado(x, y, mdc);

    return 0;
}
