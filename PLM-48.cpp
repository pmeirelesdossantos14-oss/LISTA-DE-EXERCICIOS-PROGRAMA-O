#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -48 - Menu com opçao de sair ");

    int op;

    do
    {
        printf("\n\n1 - Mensagem");
        printf("\n2 - Sair");
        printf("\nEscolha: ");
        scanf("%d",&op);

        if(op==1)
        {
            printf("\nVoce escolheu a mensagem!");
        }

    }while(op!=2);

}
