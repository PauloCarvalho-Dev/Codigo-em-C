#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-19 - Ordem crescente                                                     *");
printf("\n*****************************************************************************************\n\n");

int a, b, c, aux;

printf("Digite a pontuação do primeiro aluno: ");
scanf("%d", &a);

printf("Digite a pontuação do segundo aluno: ");
scanf("%d", &b);

printf("Digite a pontuação do terceiro aluno: ");
scanf("%d", &c);


if (a > b) {
    aux = a;
    a = b;
    b = aux;
}

if (a > c) {
    aux = a;
    a = c;
    c = aux;
}


if (b > c) {
    aux = b;
    b = c;
    c = aux;
}

    printf("Pontuações em ordem crescente: %d, %d, %d\n", a, b, c);

return 0;

}
