/*
Autor: Henrique Matos
Desenvolva um programa que receba um conjunto de números inteiros obrigatoriamente
positivos e informe a quantidade de números de Fibonacci. A entrada de dados é
encerrada mediante questionamento ao usuário.
*/
#include <stdio.h>


int entrada() {
    int num;
    do {
        printf("Digite um numero inteiro positivo: ");
        scanf("%d", &num);
    } while (num <= 0);

    return num;
}

int ehFibo(int num) {
    int anterior = 1, atual = 1, proximo;

    while (atual < num) {
        proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }

    if (atual == num) {
        return 1;
    }
    return 0;
}

char desejaContinuar() {
    char continuar;
    do {
        printf("Deseja digitar outro numero? (s/n): ");
        scanf(" %c", &continuar);
    } while (continuar != 's' && continuar != 'S' && continuar != 'n' && continuar != 'N');

    return continuar;
}

void resultado(int total) {
    printf("Quantidade de numeros de Fibonacci: %d\n", total);
}


int main() {
    int num, totalFibonacci = 0;
    char continuar;

    do {
        num = entrada();

        if (ehFibo(num) == 1) {
            totalFibonacci++;
        }

        continuar = desejaContinuar();

    } while (continuar == 's' || continuar == 'S');

    resultado(totalFibonacci);

    return 0;
}
