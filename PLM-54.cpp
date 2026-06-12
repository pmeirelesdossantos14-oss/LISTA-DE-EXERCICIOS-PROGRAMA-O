#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -54 - validar numero entre 01 e 05");

int num;

   do
    {
    printf("\nDigite um numero entre 1 e 5: ");
scanf("%d",&num);

    }while(num<1 || num>5);

    printf("Numero valido.");

}








