#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-53 - Confirmar saída com 's'                                             *");
printf("\n*****************************************************************************************\n\n");

char sair;

do {
    printf("Deseja sair? (s/n): ");
    scanf(" %c", &sair);

} 

while (sair != 's');

return 0;

}
