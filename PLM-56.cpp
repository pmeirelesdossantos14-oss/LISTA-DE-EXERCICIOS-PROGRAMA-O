#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -56 - O menu do fast food digital");
    int op;

printf("\nDigite o combo: ");
    scanf("%d",&op);

    switch(op)
    {
    case 1:
           printf("Combo Hamburguer + Batata + Refri - R$ 30,00");
            break;

    case 2:
        printf("Combo Pizza Brotinho + Refri - R$ 25,00");
            break;

    case 3:
        printf("Combo Salada + Suco Natural - R$ 22,00");
            break;

    case 4:
            printf("Combo Balde de Frango + Molho - R$ 35,00");
            break;

        default:
            printf("Opcao invalida!");
    }


}
