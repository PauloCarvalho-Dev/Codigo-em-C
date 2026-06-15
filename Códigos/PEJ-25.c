#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                 *");
printf("\n* Programa PEJ-25 - Uma escola deseja automatizar a verificação das notas dos alunos.  *");
printf("\n* O sistema deve receber a média final do estudante e informar se ele foi aprovado, em *");
printf("\n* recuperação ou reprovado.                                                            *");
printf("\n****************************************************************************************\n\n");

float media;

printf("Digite a média final: ");
scanf("%f", &media);

if(media>=7){
	printf("Aprovado");
}

else if(media>=6){
	printf("Recuperação");
}
else {
	printf("Reprovado");
}

return 0;

}
