#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -35 - Numeros de Fibonacci ");

int n,i;
int a=0,b=1,c;

printf("\nDigite a quantidade de termos: ");
    scanf("%d",&n);

   for(i=1;i<=n;i++)
   {
   printf("%d ",a);

c=a+b;
a=b;
b=c;
    }

    
}












