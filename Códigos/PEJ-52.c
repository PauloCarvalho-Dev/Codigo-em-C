#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-52 - Soma até o número ser múltiplo de 10                                *");
printf("\n*****************************************************************************************\n\n");

int num, soma = 0;

do {
    printf("Digite um número: ");
    scanf("%d", &num);

    soma += num;

} 

while (num % 10 != 0);

printf("Soma total = %d\n", soma);

return 0;

}
