#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -21 - Numero positivo ou negativo");
printf ("\n**************************************************");

    int num;

    printf("\nDigite um numero: ");
    scanf("%d",&num);

    if(num>0)
    {
printf("Positivo");
    }
   else if(num<0)
    {
    printf("Negativo");
    }
    else
    {
   printf("Zero");
    }
}

