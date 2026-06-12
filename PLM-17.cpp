#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -17 - Sensor do parque tematico");
printf ("\n**************************************************");

    int altura;

printf("\nDigite a altura em cm: ");
scanf("%d",&altura);

if(altura>=140)
   {
   printf("Liberado");
    }
    else
    {
   printf("Barrado");
    }

}
