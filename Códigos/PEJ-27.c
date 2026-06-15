#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                 *");
printf("\n* Programa PEJ-27 - Um estudante está treinando matemática e deseja vizualisar         *");
printf("\n* rapidamente a tabuada de um número. O programa deve receber um número digitado pelo  *");
printf("\n* usuário e mostrar sua tabuada de 1 a 10 usando for.                                  *");
printf("\n****************************************************************************************\n\n");

int i, num;

printf("Digite um valor para a tabuada: ");
scanf("%d", &num);

for(i=1; i<=10;i++){
	printf("%d * %d = %d\n", i, num, i*num);
}

return 0;

}
