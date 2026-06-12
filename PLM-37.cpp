#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -37 - Soma de nuemros ate digitar 0 ");

int num,soma=0;

printf("\nDigite um numero (0 para sair): ");
scanf("%d",&num);

while(num!=0)
    {
   soma=soma+num;
    printf("Digite um numero (0 para sair): ");
    scanf("%d",&num);
    }

    printf("Soma = %d",soma);


}








