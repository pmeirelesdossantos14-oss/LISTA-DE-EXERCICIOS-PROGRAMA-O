#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -50 - nUMERO POSITIVO OBRIGATORIO");

    int num;

    do
    {
    printf("\nDigite um numero positivo: ");
    scanf("%d",&num);

    }while(num<=0);

    printf("Numero aceito.");
}





