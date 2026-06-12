#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -29 - Numeros pares de 0 a 50 ");
printf ("\n**************************************************");

    int i;

for(i=0;i<=50;i++)
{
if(i%2==0)
{     printf("\n%d\n",i);
    }
    }

}



