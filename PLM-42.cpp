#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -42 - Quantidade de numeros impares digitados ");

    int num,cont=0,i=1;

    while(i<=10)
    {
    printf("\nDigite um numero: ");
    scanf("%d",&num);

    if(num%2!=0)
    {
        cont++;
    }

    i++;
    }
    printf("Quantidade de impares: %d",cont);

}



