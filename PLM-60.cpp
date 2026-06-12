#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -60 - Validador de dias uteis ");
    int dia;

    printf("\nDigite o dia (1 a 7): ");
    scanf("%d",&dia);

    switch(dia)
    {
case 2:
case 3:
case 4:
case 5:
case 6:
            printf("Dia Util. Acesso liberado.");
            break;

        case 1:
        case 7:
            printf("Fim de Semana. Predio fechado.");
            break;

        default:
            printf("Numero invalido.");
    }


}


