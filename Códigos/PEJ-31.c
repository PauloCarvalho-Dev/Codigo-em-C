#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                 *");
printf("\n* Programa PEJ-31 - Uma competição escolar utiliza uma contagem regressiva antes da    *");
printf("\n* largada. O programa deve mostrar os números de 10 até 1 na tela                      *");
printf("\n****************************************************************************************\n\n");

int i;

for(i=10; i>=1; i--){
	printf("%d\n", i);
	sleep(1);
}

return 0;

}
