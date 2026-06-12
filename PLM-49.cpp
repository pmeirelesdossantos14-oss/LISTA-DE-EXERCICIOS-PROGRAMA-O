#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -49 - Pedi senha ate acertar ");

    int senha;

    do
    {
        
	printf("Digite a senha: ");
scanf("%d",&senha);

    }while(senha!=2020);

    printf("Acesso liberado,aproveite!!!");

}

