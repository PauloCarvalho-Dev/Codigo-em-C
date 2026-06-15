#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Paulo Eduardo Jesus de Carvalho - RA: 0026357                                  *");
printf("\n* Programa PEJ-33 - Um clube de matemática quer estudar a famosa sequência de Fibonacci *");
printf("\n* O programa deve pedir uma valor n e mostrar os primeiros termos da sequência.         *");
printf("\n*****************************************************************************************\n\n");

int n, i;

int a = 0, b = 1, proximo;

printf("Quantos termos da sequencia de Fibonacci deseja mostrar? ");
scanf("%d", &n);

printf("Sequencia de Fibonacci:\n");

for (i = 1; i <= n; i++) {
        printf("%d ", a);

        proximo = a + b;
        a = b;
        b = proximo;
    }

    return 0;

}
