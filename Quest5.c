
/*
Autor: Henrique Matos
Construir um programa que receba um conjunto de números inteiros e informe o sucessor
primo do maior número de Fibonacci. Deve-se assegurar que números sejam não
negativos. Lembrar que a série de Fibonacci é formada pela sequência: 0, 1, 1, 2, 3, 5, 8,
13, 21, 34, ... Assim, se o maior número de Fibonacci em conjunto de números é 21, seu
sucessor primo é 23. A digitação dos dados é encerrada mediante questionamento ao
usuário.
*/
#include <stdio.h>

int entrada() {
    int num;
    do {
        printf("Digite um numero inteiro nao negativo: ");
        scanf("%d", &num);
    } while (num < 0);

    return num;
}

int ehFibo(int num) {
    if (num == 0) {
        return 1;
    }

    int anterior = 0, atual = 1, proximo;

    while (atual < num) {
        proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }

    return (atual == num);
}

int ehPrimo(int num) {
    if (num < 2) {
        return 0;
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }

    return 1;
}

int proximoPrimo(int base) {
    int candidato = base + 1;

    while (!ehPrimo(candidato)) {
        candidato++;
    }

    return candidato;
}

char desejaContinuar() {
    char continuar;
    do {
        printf("Deseja digitar outro numero? s/n: ");
        scanf(" %c", &continuar);
    } while (continuar != 's' && continuar != 'S' && continuar != 'n' && continuar != 'N');

    return continuar;
}

int processar() {
    int num, maiorFib = -1;
    char continuar = 's';

    while (continuar == 's' || continuar == 'S') {
        num = entrada();

        if (ehFibo(num) && num > maiorFib) {
            maiorFib = num;
        }

        continuar = desejaContinuar();
    }

    if (maiorFib == -1) {
        return -1; 
    }

    return proximoPrimo(maiorFib);
}

void resultado(int primo) {
    if (primo == -1) {
        printf("\nNenhum numero de Fibonacci foi digitado\n");
    } else {
        printf("\nSucessor primo do maior numero de Fibonacci: %d\n", primo);
    }
}

int main() {
    int sucessorPrimo = processar();
    resultado(sucessorPrimo);

    return 0;
}
