#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main()  {
	
setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -58 - Calculadora de bolso de 04 operações");
    float n1,n2;
    char op;

printf("\nDigite dois numeros: ");
scanf("%f %f",&n1,&n2);

    printf("Operacao (+,-,*,/): ");
    scanf(" %c",&op);

    switch(op)
    {
        case '+':
            printf("%.2f",n1+n2);
            break;

        case '-':
            printf("%.2f",n1-n2);
            break;

        case '*':
            printf("%.2f",n1*n2);
            break;

        case '/':
            printf("%.2f",n1/n2);
            break;

        default:
            printf("Operacao nao reconhecida");
    }

}



