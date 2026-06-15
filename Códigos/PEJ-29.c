#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-29 - Um jogo educativo precisa mostrar apenas os números pares para      *");
printf("\n* ensinar matemática básica. O programa deve exibir todos os números pares entre 0 e 50 *");
printf("\n*****************************************************************************************\n\n");

int i;

for(i=0; i<=50; i++){
	if(i%2 == 0){
		printf("%d\n",i);
	}
}

return 0;

}
