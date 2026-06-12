#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -34 - Verificar se o numero e primo ");

    int num,i,cont=0;

printf("\nDigite um numero: ");
scanf("%d",&num);

for(i=1;i<=num;i++)
    {
    if(num%i==0)
    {
    cont++;
    }
    }

    if(cont==2)
    {
    printf("Numero primo");
    }
    else
    {
   printf("Nao e primo");
    }

}







