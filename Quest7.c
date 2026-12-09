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

float lerNota(int numNota){
float nota;

do{
    printf("Digite sua nota %i: ", numNota);
    scanf("%f", &nota);

    if (nota < 0){
        printf("Nota tem que ser positiva!");
    }
}while(nota < 0);

return nota;

}

float lerPeso(int numPeso){

float peso;

do{
    printf("Digite o peso da nota %i: ", numPeso);
    scanf("%f", &peso);

    if (peso < 0){
        printf("Nota tem que ser positiva!");
    }
}while(peso < 0);

return peso;

}
void resultado(float media){

printf("Média calculada: %.1f", media);

}
void mediaPonderada()
{
    float n1, n2, n3, p1, p2, p3, media;
 n1 = lerNota(1);
    p1 = lerPeso(1);

    n2 = lerNota(2);
    p2 = lerPeso(2);

    n3 = lerNota(3);
    p3 = lerPeso(3);

    media = (n1 * p1 + n2 * p2 + n3 * p3) / (p1 + p2 + p3);

    resultado(media);
}

void mediaArit()
{
float n1, n2, media;

    n1 = lerNota(1);

    n2 = lerNota(2);


media = (n1 + n2) / 2.0;

 resultado(media);
}


void processarOpcao(int opcao) {
    float media = 0;
    float n1, n2, n3, p1, p2, p3;

    if (opcao == 1) {

    mediaArit();

    } else if (opcao == 2) {
    mediaPonderada();
    }


}

int main() {

int opcao;
    do
    {


    float media;

    opcao = entrada();

    processarOpcao(opcao);

    }while (opcao!=3);
    return 0;
}