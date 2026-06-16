#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                 *");
printf("\n* Programa PEJ-27 - Tabuada de um número                                               *");
printf("\n****************************************************************************************\n\n");

int i, num;

printf("Digite um valor para a tabuada: ");
scanf("%d", &num);

for(i=1; i<=10;i++){
	printf("%d * %d = %d\n", i, num, i*num);
}

return 0;

}
