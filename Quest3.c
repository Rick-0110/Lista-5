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
    int contFibonacci = 0;
    int anterior, atual, proximo;
    char continuar;

    while (1) {

        anterior = 1;
        atual = 1;

        while (atual < num) {
            proximo = anterior + atual;
            anterior = atual;
            atual = proximo;
        }

        if (atual == num) {
            contFibonacci++;
        }

        printf("Deseja digitar outro numero? (s/n): ");
        scanf(" %c", &continuar);

        if (continuar != 's' && continuar != 'S') {
            break;
        }

        num = entrada();
    }

    return contFibonacci;
}

int resultado(int total)
{
    printf("Quantidade de numeros de Fibonacci: %d\n", total);
}


int main()
{
int primeiroNum, totalFibonacci;
    primeiroNum = entrada();


    totalFibonacci = ehFibo(primeiroNum);


    resultado(totalFibonacci);

    return 0;
}
