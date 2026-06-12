#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -41 - Numero primo com while ");

int num,i=1,cont=0;

  printf("\nDigite um numero: ");
    scanf("%d",&num);

while(i<=num)
{
if(num%i==0)
    {
cont++;
}
i++;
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









