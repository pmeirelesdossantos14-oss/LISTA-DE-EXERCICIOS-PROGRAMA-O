#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -23 - Maior de 02 numeros");
printf ("\n**************************************************");

    int n1,n2;

  printf("\nDigite o primeiro numero: ");
scanf("%d",&n1);
printf("Digite o segundo numero: ");
scanf("%d",&n2);

    if(n1>n2)
    {
   printf("Maior: %d",n1);
    }
    else
    {
printf("Maior: %d",n2);
    }
    
}

