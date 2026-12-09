/*
Autor: Henrique Matos
Desenvolver um programa que receba dois valores inteiros x e y, obrigatoriamente
positivos, e mostre o resultado x sem utilizar função interna da linguagem, isto é, a

y

potência deve ser calculada através de multiplicações.
*/


#include <math.h>
#include <stdio.h>

int lerPositivo(char nomeVariavel)
{
int valor;

    printf("Digite o valor de %c (positivo): ", nomeVariavel);
    scanf("%i", &valor);


    while(valor < 0){
        printf("Digite um valor maior que 0!");
        scanf("%i", &valor);
    }

    return valor;
}

int calcularPotencia(int base, int expoente)
{
    int resultado = 1;
    int cont = 0;

    while(cont < expoente){
        resultado = resultado * base;
        cont++;
    }
    return resultado;
}

void resultado(int x, int y, int potencia)
{
  printf("%d elevado a %d = %d\n", x, y, potencia);

}

int main()
{
 int x, y, potencia;


 x = lerPositivo('x');
 y= lerPositivo('y');

 potencia = calcularPotencia(x, y);

 resultado(x, y, potencia);
}
