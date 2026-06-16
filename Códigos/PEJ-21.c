#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-21 - Números positivos ou negativos                                      *");
printf("\n*****************************************************************************************\n\n");

int num;

printf("Digite um número: ");
scanf("%f", &num);

if (num > 0){
    printf("Positivo\n");
}

else if (num < 0){
    printf("Negativo\n");
}

else{
    printf("Zero\n");
}

return 0;

}
