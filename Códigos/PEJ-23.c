#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-23 - Maior de dois números                                               *");
printf("\n*****************************************************************************************\n\n");

int a, b;

printf("Digite dois numeros: ");
scanf("%d %d", &a, &b);

if (a > b){
    printf("Maior: %d\n", a);
}
    
else{
    printf("Maior: %d\n", b);
}

return 0;

}
