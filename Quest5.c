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

int computacao(int num) {
    int maiorFib = -1; 
    int anterior, atual, proximo;
    int candidato, i, divisores, sucessorPrimo = -1;
    char continuar;


    while (1) {
        if (num == 0) {
            if (num > maiorFib) {
                maiorFib = num;
            }
        } else {
            anterior = 0;
            atual = 1;

            while (atual < num) {
                proximo = anterior + atual;
                anterior = atual;
                atual = proximo;
            }

            if (atual == num && num > maiorFib) {
                maiorFib = num;
            }
        }


        printf("Deseja digitar outro numero? s ou n: ");
        scanf(" %c", &continuar);

        if (continuar != 's' && continuar != 'S') {
            break;
        }

        num = entrada();
    }
    
    if (maiorFib != -1) {
        candidato = maiorFib + 1; 

        while (1) {
            divisores = 0;

            for (i = 1; i <= candidato; i++) {
                if (candidato % i == 0) {
                    divisores++;
                }
            }

            if (divisores == 2) {
                sucessorPrimo = candidato;
                break; 
            }

            candidato++;
        }
    }

    return sucessorPrimo;
}


void resultado(int primo) {
    if (primo == -1) {
        printf("\nNenhum numero de Fibonacci foi digitado\n");
    } else {
        printf("\nSucessor primo do maior numero de Fibonacci: %d\n", primo);
    }
}

int main() {
    int primeiroNum, sucessorPrimo;

  
    primeiroNum = entrada();

    sucessorPrimo = computacao(primeiroNum);

    resultado(sucessorPrimo);

    return 0;
}
