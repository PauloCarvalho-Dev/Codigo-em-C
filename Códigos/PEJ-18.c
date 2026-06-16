#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-18 - Login simples                                                       *");
printf("\n*****************************************************************************************\n\n");

char usuario[20], senha[20];

printf("Usuario: ");
scanf("%19s", usuario); 

printf("Senha: ");
scanf("%19s", senha);
  
if (strcmp(usuario, "admin") == 0 && strcmp(senha, "1234") == 0) {
    printf("Acesso permitido\n");
}

else {
printf("Acesso negado\n");
}

}
