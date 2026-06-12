#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -47 - Tabuade de um numero ");

    int n,i=1;

    printf("\nDigite um numero: ");
    scanf("%d",&n);

    do
    {
    printf("%d x %d = %d\n",n,i,n*i);
i++;
    }
    while(i<=10);

}








