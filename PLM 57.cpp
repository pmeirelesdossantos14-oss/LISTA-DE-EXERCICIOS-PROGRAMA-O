#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -57 - A central do brinquedo eletronico");
    char cor[20];

    printf("\nDigite a cor: ");
    scanf("%s",cor);

    if(strcmp(cor,"Verde")==0)
        printf("Vamos brincar la fora!");

    else if(strcmp(cor,"Amarelo")==0)
        printf("Estou ficando com soninho...");

    else if(strcmp(cor,"Vermelho")==0)
        printf("Estou com fome, hora do lanche!");

    else
        printf("Cor desconhecida");

}


