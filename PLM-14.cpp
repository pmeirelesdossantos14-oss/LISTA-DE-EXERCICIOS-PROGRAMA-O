#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()     {

setlocale(LC_ALL,"PORTUGUESE");	
printf ("\n**************************************************");
printf("\n Aluno : Pedro Lucas Meireles dos Santos - RA 0026021");
printf("\n Programa PLM -14 ");
printf ("\n**************************************************");

int L1,L2,L3;

printf ("\n digite o lado 01:");
scanf ("%d", &L1);

printf("Digite o lado 02: ");
scanf ("%d", &L2);

printf ("Digite o lado 03: ");
scanf("%d", &L3);

if (L1 == L2 && L2 ==L3){

printf("Triangulo e equilatero");
} else if (L1==L2 ||L2==L3 || L1==L3){
	printf("Triangulo e isosceles");
} else{
	printf(" Triangulo e escaleno");
}

}




