#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-49 - Pedir senha até acertar                                             *");
printf("\n*****************************************************************************************\n\n");

int senha;

do {
    printf("Digite a senha: ");
    scanf("%d", &senha);
}

while (senha != 1234);

printf("Acesso liberado!\n");

return 0;

}
