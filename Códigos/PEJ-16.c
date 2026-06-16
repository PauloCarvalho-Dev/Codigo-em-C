#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-16 - Múltiplo de 3 e/ou 5                                                *");
printf("\n*****************************************************************************************\n\n");

int num;

printf("Digite o número do pedido: ");
scanf("%d", &num);

if (num % 3 == 0 && num % 5 == 0){
    printf("Ganha refrigerante e sobremesa\n");
}

else if (num % 3 == 0){
    printf("Ganha refrigerante\n");
}

else if (num % 5 == 0){
    printf("Ganha sobremesa\n");
}

else{
    printf("Não ganhou premio\n");
}

return 0;

}
