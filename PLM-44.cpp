#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -44 - Contar Digitos de um numero ");

    int num,cont=0;

    printf("\nDigite um numero: ");
scanf("%d",&num);

while(num>0)
    {
        cont++;
        num=num/10;
    }

    printf("Quantidade de digitos: %d",cont);

}





