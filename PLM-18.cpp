#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -18 - Login Simples ");
printf ("\n**************************************************");


char usuario[20];
char senha[20];

   printf("\nUsuario: ");
  scanf("%s",usuario);

printf("Senha: ");
 scanf("%s",senha);

 if(strcmp(usuario,"Pedro")==0 && strcmp(senha,"2025")==0)
    {
    printf("Acesso permitido");
    }
 else
    {
 printf("Acesso negado");
    }

    
}

