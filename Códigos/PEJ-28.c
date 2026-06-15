#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                 *");
printf("\n* Programa PEJ-28 - uma loja deseja calcular rapidamente a soma de uma sequência de    *");
printf("\n* números para um relatório simples. o programa deve calcular a soma do números de 1 a *");
printf("\n* 100 utilizando um laço for.                                                          *");
printf("\n****************************************************************************************\n\n");

int i, soma=0;

for(i=0; i<=100; i++){
	soma=soma+i;
}

printf("Soma de 1 até 100 é: %d", soma);

return 0;

}
