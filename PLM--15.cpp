#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()     {

setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -15 - Tipo de Triangulo");
printf ("\n**************************************************");

 int alturacaminhao,larguracaminhao, comprimentocaminhao;
 int alturacaixa,larguracaixa,comprimentocaixa;
 int total;

printf("\nAltura do caminhao: ");
scanf("%d",&alturacaminhao);

printf("Largura do caminhao: ");
 scanf("%d",&larguracaminhao);
 
 printf("Comprimento do caminhao: ");
scanf("%d",&comprimentocaminhao);

  printf("Altura da caixa: ");
  scanf("%d",&alturacaixa);

printf("Largura da caixa: ");
  scanf("%d",&larguracaixa );

 printf("Comprimento da caixa: ");
  scanf("%d",&comprimentocaixa);

    total=(alturacaminhao/alturacaixa)*(larguracaminhao/larguracaixa)*(comprimentocaminhao/comprimentocaixa);

    printf("Quantidade de caixas: %d",total);

    
}



