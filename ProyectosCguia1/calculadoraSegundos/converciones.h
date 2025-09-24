
void calcularConHoras()
{
    int horas, minutos, segundos;
    do
    {
        printf("Ingrese cantidad de horas:\n");
        scanf("%d", &horas);
        system("cls");
        if(horas<0)
            printf("No se pueden ingresar numeros negativos\n.");
    }
    while(horas<0);
    segundos = horas * 3600;
    minutos = horas * 60;
    printf("Equivale a %d minutos o a %d segundos.\n",minutos, segundos );
}

void calcularConMinutos()
{
    int horas, minutos, segundos;
    do
    {
        printf("Ingrese cantidad de minutos:\n");
        scanf("%d", &minutos);
        system("cls");
        if(minutos<0)
            printf("No se pueden ingresar numeros negativos.\n");
    }
    while(minutos<0);
    system("cls");
    horas = minutos / 60;
    minutos= minutos - (horas*60);
    printf("Equivale a %d hora/s, %d minutos.\n",horas,minutos);
}


void calcularConSegundos()
{
    int horas, minutos, segundos;
    do
    {
        printf("Ingrese cantidad de segundos:\n");
        scanf("%d", &segundos);
        system("cls");
        if(segundos<0)
            printf("No se pueden ingresar numeros negativos.\n");
    }
    while(segundos<0);

    system("cls");
    horas = segundos / 3600;
    segundos = segundos - (horas*3600);
    minutos = segundos/60;
    segundos = segundos -(minutos*60);
    printf("Equivale a %d horas, %d minutos o a %d segundos.\n", horas,minutos, segundos);
}


int menu ()
{
    int opc;
    do
    {
        printf("Que va a ingresar?\n");
        printf("1-Horas\n");
        printf("2-Minutos\n");
        printf("3-Segundos\n");
        scanf("%d", &opc);
        system("cls");
        if (opc < 1 || opc > 3)
            printf("Opcion no valida, ingrese de nuevo\n");
    }
    while (opc < 1 || opc > 3);



    return opc;
}
