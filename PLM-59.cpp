#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -59 - Assistente de direção ( gps sem mapa)");

    char dir;
 printf("\nDigite uma letra: ");
    scanf(" %c",&dir);

    switch(dir)
    {
case 'N':
         printf("Seguir para o Norte");
        break;

case 'S':
      printf("Seguir para o Sul");
            break;

        case 'L':
            printf("Virar a Leste");
            break;

        case 'O':
            printf("Virar a Oeste");
            break;

        default:
            printf("Comando invalido");
    }


}

