#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -20 - Ano bisexto ");
printf ("\n**************************************************");

    int ano;

printf("\nDigite o ano: ");
   scanf("%d",&ano);

    if((ano%4==0 && ano%100!=0) || ano%400==0)
    {
  printf("Ano bissexto");
    }
    else
    {
   printf("Nao e bissexto");
    }

}




