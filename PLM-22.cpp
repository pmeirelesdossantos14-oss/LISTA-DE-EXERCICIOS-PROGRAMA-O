#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -22 - Par ou Impra");
printf ("\n**************************************************");

    int num;

    printf("\nDigite um numero: ");   // colocar \n para pular espaço sempre.
    scanf("%d",&num);

    if(num%2==0)
    {
    printf("Par");
    }
    else
    {
printf("Impar");
    }

}

