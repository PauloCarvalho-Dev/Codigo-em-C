#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                 *");
printf("\n* Programa PEJ-33 - Um estudante está aprendendo sobre números primos e quer           *");
printf("\n* automatizar a verificação. O programa deve receber um número e informar se ele é     *");
printf("\n* primo utilizando for.                                                                *");
printf("\n****************************************************************************************\n\n");

int i, num, primo=1;

printf("Digite um número: ");
scanf("%d", &num);

for(i=2; i<num; i++){
    if(num % i == 0){
        primo = 0;
    }
}

if(primo == 1){
    printf("É primo!");
} 
else {
    printf("Não é primo!");
}
return 0;

}
