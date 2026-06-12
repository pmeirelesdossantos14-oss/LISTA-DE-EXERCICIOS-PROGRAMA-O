#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -38 - Senha correta ");

int senha;

 printf("\nDigite a senha: ");
 scanf("%d",&senha);

    while(senha!=2028)
    {
        printf("Senha incorreta. Digite novamente: ");
        scanf("%d",&senha);
    }

    printf("Acesso liberado,fique avontade");

}








