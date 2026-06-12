#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -55 - lER NUMEROS E MOSTRA O MAIOR (ATE DIGITAR NEGATIVO)");
    int num,maior=0;

do
    {
printf("\nDigite um numero: ");
scanf("%d",&num);

if(num>maior)
       {
    maior=num;
        }

    }while(num>=0);

    printf("Maior numero = %d",maior);


}


