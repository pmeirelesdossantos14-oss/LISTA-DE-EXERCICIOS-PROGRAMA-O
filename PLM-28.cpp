#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -28 - Soma de 01 a 100 ");
printf ("\n**************************************************");

    int i,soma=0;

for(i=1;i<=100;i++)
  {
   soma=soma+i;
    }

printf("\nSoma = %d",soma);

    
}



