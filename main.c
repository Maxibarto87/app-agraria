#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) 
{
	
	char  TipoDeSemillas[30];
	char  TipoDeFertilizantes[30];
	char  TipoAgroquimicos[30];
	int stock = 0;
	
	printf("Ingrese el tipo de semilla: ");
	scanf("%s", TipoDeSemillas);
	
	printf("Ingrese el tipo de fertilizantes: ");
	scanf("%s", TipoDeFertilizantes);
	
	printf("Ingrese el tipo de agroquimicos: ");
	scanf("%s", TipoAgroquimicos);
	
	printf("Ingrese cantidad de stock: ");
	scanf("%d",&stock);
	
	
	printf("\n--> Datos cargados <--\n");
	printf("Semillas: %s\n",TipoDeSemillas);
	printf("Fertilizantes: %s\n",TipoDeFertilizantes);
	printf("Agroquimico: %s\n",TipoAgroquimicos);
	printf("Stock: %d\n",stock);
	
	
	
	return 0;
}