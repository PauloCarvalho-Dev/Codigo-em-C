#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-20 - Ano Bissexto                                                        *");
printf("\n*****************************************************************************************\n\n");

int ano;

printf("Digite um ano: ");
scanf("%d", &ano);

if (ano % 4 == 0){
    printf("Bissexto\n");
}

else{
    printf("Não bissexto\n");
}

return 0;

}
