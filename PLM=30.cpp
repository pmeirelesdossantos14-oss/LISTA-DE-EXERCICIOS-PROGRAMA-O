#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -30, - Fatorial de um numero ");
printf ("\n**************************************************");

int n,i,fat=1;

printf("\nDigite um numero: ");
    scanf("%d",&n);
    
   for(i=1;i<=n;i++)
    {
fat=fat*i;
    }

printf("Fatorial = %d",fat);

}
