#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -24 - Pode votar?");
printf ("\n**************************************************");

    int idade;

  printf("\nDigite a idade: ");
  scanf("%d",&idade);

  if(idade>=16)
    {
printf(" Ja Pode votar");
    }
else
    {
   printf(" Ainda não  pode votar");
    }

}
