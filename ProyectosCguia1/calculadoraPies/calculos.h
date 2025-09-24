#include <stdio.h>
#include <stdlib.h>
const float cm=30.48;
const float yardas = 0.33;
const float pulgadas = 12;
const float metros =0.3048;

void calcularCentimetros(float pies)
{
    printf("%.2f pies equivalen a %.2f centimetros\n", pies, cm*pies);
}
void calcularYardas(float pies)
{
    printf("%.2f pies equivalen a %.2f Yardas\n", pies, yardas*pies);
}
void calcularMetros(float pies)
{
    printf("%.2f pies equivalen a %.2f Metros\n", pies, metros*pies);
}
void calcularPulgadas(float pies)
{
    printf("%.2f pies equivalen a %.2f pulgadas\n", pies, pulgadas*pies);
}

void calcularTodos(float pies)
{
    calcularCentimetros(pies);
    printf("\r\n");
    calcularMetros(pies);
    printf("\r\n");
    calcularPulgadas(pies);
    printf("\r\n");
    calcularYardas(pies);
    printf("\r\n");
    system("pause");
}
