#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -25 -Notas e aprovação");
printf ("\n**************************************************");

    float media;

printf("\nDigite a media: ");
   scanf("%f",&media);

    if(media>=7)
    {
printf("Aprovado");
    }
    else if(media>=5)
    {
    printf("Recuperacao");
    }
    else
    {
   printf("Reprovado");
    }

    
}

