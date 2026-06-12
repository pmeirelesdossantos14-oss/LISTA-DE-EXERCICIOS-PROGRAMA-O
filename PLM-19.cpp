#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -19 - Ordem crescente ");
printf ("\n**************************************************");

    int a,b,c,temp;

    printf("\nDigite o primeiro numero: ");
    scanf("%d",&a);

printf("Digite o segundo numero: ");
scanf("%d",&b);

printf("Digite o terceiro numero: ");
scanf("%d",&c);

if(a>b)
    {
    temp=a;
   a=b;
   b=temp;
    }

    if(a>c)
    {
   temp=a;
   a=c;
   c=temp;
    }
    
if(b>c)
    {
   temp=b;
    b=c;
   c=temp;
    }

    printf("%d %d %d",a,b,c);

}


