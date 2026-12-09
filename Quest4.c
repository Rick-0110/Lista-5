/*
Autor: Henrique Matos
Desenvolver um programa que receba dois números x, y, obrigatoriamente positivos. Caso
x seja maior ou igual y calcule e mostre a divisão inteira x÷y sem utilização de operadores
de divisão. Caso x seja menor que y calcule e mostre a multiplicação x * y sem a utilização
do operador de multiplicação.
*/
#include <stdio.h>

int entrada(char letra) {
    int num;
    do {
        printf("Digite o valor de %c (positivo): ", letra);
        scanf("%d", &num);
    } while (num <= 0);

    return num;
}

int computacao(int x, int y) {
    int resultado = 0, contador = 0;

    if (x >= y) {
        while (x >= y) {
            x = x - y;
            resultado++; 
        }
    } else {
        
        while (contador < y) {
            resultado = resultado + x;
            contador++;
        }
    }

    return resultado;
}


void resultado(int x, int y, int res) {
    if (x >= y) {
        printf("Divisao inteira (%d / %d) = %d\n", x, y, res);
    } else {
        printf("Multiplicacao (%d * %d) = %d\n", x, y, res);
    }
}

int main() {
    int x, y, res;

    x = entrada('x');
    y = entrada('y');

    res = computacao(x, y);

    resultado(x, y, res);

    return 0;
}
