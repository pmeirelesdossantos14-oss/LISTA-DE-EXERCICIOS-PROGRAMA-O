#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -45 - Menu ate escolher sair ");

    int opcao=0;

    while(opcao!=3)
    {
printf("\n\n1 - Opcao A");
    printf("\n2 - Opcao B");
printf("\n3 - Sair");
printf("\nEscolha: ");
scanf("%d",&opcao);
    }

    printf("Programa finalizdo");


}










