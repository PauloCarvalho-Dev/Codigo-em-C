#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-43 - Contar dígitos de um número                                         *");
printf("\n*****************************************************************************************\n\n");

    long long numero, copia_numero; 
    int contador_digitos = 0;

    printf("Digite um numero positivo (ex: conta, agencia ou valor): ");
    scanf("%lld", &numero);

    copia_numero = numero;

    if (copia_numero == 0) {
        contador_digitos = 1;
    } 
    else {
        while (copia_numero > 0) {
            copia_numero = copia_numero / 10; 
            contador_digitos++;                
        }
    }

    printf("\nO número %lld possui %d digito(s).\n", numero, contador_digitos);
   

return 0;

}
