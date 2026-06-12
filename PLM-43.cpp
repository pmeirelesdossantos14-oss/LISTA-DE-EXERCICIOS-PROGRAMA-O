#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -43 - Soma dos pares entre 01 e 100 ");

int i=1,soma=0;

    while(i<=100)
    {
    if(i%2==0)
    {
    soma=soma+i;
    }

        i++;
    }
    printf("\nSoma = %d",soma);

}





