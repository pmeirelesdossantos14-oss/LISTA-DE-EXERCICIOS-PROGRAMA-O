#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -27 - Tabuada de 01 numero");
printf ("\n**************************************************");

    int n,i;

printf("\nDigite um numero: ");
scanf("%d",&n);
for(i=1;i<=10;i++)
    {
    printf("%d x %d = %d\n",n,i,n*i);
    }


}

