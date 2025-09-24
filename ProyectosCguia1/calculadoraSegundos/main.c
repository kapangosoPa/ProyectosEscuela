#include <stdio.h>
#include <stdlib.h>
#include "converciones.h"

int main()
{
    int opc = menu();

    switch(opc)
    {
    case 1:
        calcularConHoras();
        break;
    case 2:
        calcularConMinutos();
        break;
    case 3:
        calcularConSegundos();
        break;
    }

    return 0;
}


