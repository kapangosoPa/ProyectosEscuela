#include <stdio.h>
#include <stdlib.h>
#import "calculos.h"
int main()
{
    float pies;
    int opc;
    printf("Ingrese valor en pies:\n");
    scanf("%f", &pies);
    system("cls");

    printf("Que desea calcular?\n");
    printf("1-Centimetros\n2-Yardas\n3-Pulgadas\n4-Metros\n5-Todos\n");
    scanf("%d", &opc);
    system("cls");

    switch(opc)
    {
    case 1:
        calcularCentimetros(pies);
        break;
    case 2:
        calcularYardas(pies);
        break;
    case 3:
        calcularPulgadas(pies);
        break;
    case 4:
        calcularMetros(pies);
        break;
    case 5:
        calcularTodos(pies);
        break;
    default:
        printf("El número no es 1, 2, 3, 4, 5\n");
    }

    return 0;
}

