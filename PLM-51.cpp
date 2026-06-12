#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -51 - Contagem regressiva de 10 a 01");
    int i=10;

    do
    {
printf("\n%d\n",i);
        i--;
    }
    while(i>=1);

}



