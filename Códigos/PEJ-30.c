#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-30 - Um aluno de matemática precisa calcular o fatorial de alguns        *");
printf("\n* números para resolver exercícios escolares. O programa deve receber um número e       *");
printf("\n* calcular seu fatorial usando for                                                      *");
printf("\n*****************************************************************************************\n\n");

int i, num, fat = 1;

printf("Digite um número inteiro positivos: ");
scanf("%d", &num);

for(i=num; i>=1; i--){
	fat=fat*i;
}

printf("O valor de %d fatorial é: %d", num, fat);

return 0;

}
