#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -33 - Multiplos de 03 entre 01 e 30  ");

    int i;

    for(i=1;i<=30;i++)
    {
   if(i%3==0)
  {
  printf("\n%d\n",i);
        }
    }


}




