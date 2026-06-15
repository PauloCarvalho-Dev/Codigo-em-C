#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                 *");
printf("\n* Programa PEJ-32 - Um professor quer demonstrar o conceito de potência ao quadrado    *");
printf("\n* para a turma. O programa deve mostrar o quadrado de cada número de 1 até 10.         *");
printf("\n****************************************************************************************\n\n");

int i;

for(i=1; i<=10; i++){
	printf("O valor de %d ao quadrado é: %d\n", i, i*i);
}

return 0;

}
