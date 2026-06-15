#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                 *");
printf("\n* Programa PEJ-33 - Um aplicativo educacional deseja destacar os números múltiplos de  *");
printf("\n* 3 para os alunos. O programa deve listar todos os múltiplos de 3 entre 1 e 30.       *");
printf("\n****************************************************************************************\n\n");

int i;

for(i=1; i<=30; i++){
	if(i%3 == 0){
		printf("Os múltiplos de 3 do 1 a 30 são: %d\n", i);
	}
}

return 0;

}
