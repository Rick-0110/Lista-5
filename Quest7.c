/*
Autor: Henrique Matos
Desenvolver um programa que apresente o menu de opções a seguir:
Menu de opções:
1. Média aritmética
2. Média ponderada
3. Sair
O programa deve realizar as seguintes ações para cada uma das opções do menu:
Na opção 1: receber duas notas, calcular e mostrar a média aritmética.
Na opção 2: receber três notas e seus respectivos pesos, calcular e mostrar a média
ponderada.
Na opção 3: sair do programa.
*/
#include <stdio.h>

int entrada() {
    int opcao;

    do {
        printf("\nMenu de opcoes:\n");
        printf("1. Media aritmetica\n");
        printf("2. Media ponderada\n");
        printf("3. Sair\n");
        printf("Digite a opcao desejada: ");
        scanf("%d", &opcao);

        if (opcao < 1 || opcao > 3) {
            printf("Opcao invalida! Escolha 1, 2 ou 3.\n");
        }
    } while (opcao < 1 || opcao > 3);

    return opcao;
}

float computacao(int opcao) {
    float n1, n2, n3, p1, p2, p3, media = 0;

    if (opcao == 1) {
        printf("Digite a primeira nota: ");
        scanf("%f", &n1);
        printf("Digite a segunda nota: ");
        scanf("%f", &n2);

        media = (n1 + n2) / 2.0;

    } else if (opcao == 2) {
        printf("Digite a primeira nota e seu peso: ");
        scanf("%f %f", &n1, &p1);
        printf("Digite a segunda nota e seu peso: ");
        scanf("%f %f", &n2, &p2);
        printf("Digite a terceira nota e seu peso: ");
        scanf("%f %f", &n3, &p3);

        media = (n1 * p1 + n2 * p2 + n3 * p3) / (p1 + p2 + p3);
    }

    return media;
}

void resultado(int opcao, float media) {
    if (opcao == 1) {
        printf("\nMedia aritmetica = %.2f\n", media);
    } else if (opcao == 2) {
        printf("\nMedia ponderada = %.2f\n", media);
    } else {
        printf("\nPrograma encerrado\n");
    }
}

int main() {
    int opcao;
    float media;

    opcao = entrada();

    media = computacao(opcao);

    resultado(opcao, media);

    return 0;
}
