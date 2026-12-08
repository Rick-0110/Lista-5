/*
Autor: Henrique Matos
Desenvolva um programa que receba um número inteiro e informe se ele é ou não
palíndromo.
*/

#include <stdio.h>

int receberInteiro()
{
    int num;

    printf("Digite um número: ");
    scanf("%i", &num);
    return num;
}

int ehPalindromo(int num)
{
int invertido = 0, resto;

while(num != 0){
    resto = num % 10;
    invertido = invertido * 10 + resto;
    num = num / 10;
}

return invertido;

}

void resultado(int invertido, int original)
{
 if (original < 0) {
        printf("%d nao eh palindromo.\n", original);
    } else if (original == invertido) {
        printf("%d e palindromo.\n", original);
    } else {
        printf("%d nao eh palindromo.\n", original);
    }
}



int main()
{
   int a, palin;

   a = receberInteiro();

   palin = ehPalindromo(a);

   resultado(a, palin);

   return 0;


}

