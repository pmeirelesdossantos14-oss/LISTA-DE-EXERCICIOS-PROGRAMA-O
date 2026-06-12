#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -36 - Contar até 10 com while ");

    int i=1;

    while(i<=10)
{
  printf("%d\n",i);
   i++;
}

    
}


