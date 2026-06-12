#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -46 - Contar de 01 a 10 ");

    int i=1;

    do
    {
printf("%d\n",i);
i++;
    }
    while(i<=10);


}




