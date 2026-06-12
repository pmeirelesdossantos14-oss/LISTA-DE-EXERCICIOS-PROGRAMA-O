#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -52 - somar ate o nr ser multiplo de 10");

    int num,soma=0;

    do
    {
    printf("\nDigite um numero: ");
    scanf("%d",&num);

        soma=soma+num;

    }while(num%10!=0);

    printf("Soma = %d",soma);

}




