#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -16 - Multipo de 03 ou 05");
printf ("\n**************************************************");

    int num;

printf("\nDigite o numero do pedido: ");
scanf("%d",&num);

if(num%3==0 && num%5==0)
    {
printf("Ganhou refrigerante e sobremesa");
}
else if(num%3==0)
{
printf("Ganhou refrigerante");
    }
else if(num%5==0)
    {
printf("Ganhou sobremesa");
    }
    else{
	}

}

   



