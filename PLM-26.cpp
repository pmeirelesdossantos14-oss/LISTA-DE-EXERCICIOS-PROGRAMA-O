#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -26 - Contar de 01 a 10");
printf ("\n**************************************************");

    int i;

for(i=1;i<=10;i++)
    {
    printf("\n%d\n",i);
    }

}

