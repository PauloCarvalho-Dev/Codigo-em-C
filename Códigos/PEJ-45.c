#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-45 - Menu até escolher sair                                              *");
printf("\n*****************************************************************************************\n\n");

int opcao = 0;

while(opcao != 4) {
    printf("\n1 - Depósito");
    printf("\n2 - Saque");
    printf("\n3 - Saldo");
    printf("\n4 - Sair");
    printf("\nOpção: ");
    scanf("%d", &opcao);
}

printf("Programa encerrado\n");

return 0;

}
