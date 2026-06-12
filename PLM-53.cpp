#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -53 - CONFIRMAR SAIDA COM S");

char sair;

do
    {
printf("\nExecutando programa...");
printf("\nDeseja sair? : ");
scanf(" \n%c",&sair);

    }while(sair!='s');

}



