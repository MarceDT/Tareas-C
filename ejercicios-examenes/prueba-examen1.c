#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>
#include <ctype.h>
#define MAXCAR 1000

int main(void){
    char letra,finletra;
    bool bandera=true;
    int valor_menu,rango_primo;
    int cont=0;
    do
    {
     printf("------------------------------------\n");   
     printf("seleccione la opcion deseada:\n");
     printf("1- Triangulo de caracteres\n");
     printf("2- Numeros primos\n");
     printf("3- Calcular edad\n");
     printf("4- Salir\n");
     scanf("%d",&valor_menu);
     
        switch (valor_menu)
        {
        case 1 :
            printf("introduzca una letra, se imprimira un triangulo hasta donde se indique:\n");
            scanf(" %c", &letra);
            while ( (isupper((unsigned char)letra)))
            {
                printf("Error, debe introducir una letra minuscula:\n");
                scanf(" %c", &letra);
            }
            
            cont=0; 
            finletra=letra-'a';
            for (int i = 0; i <= finletra ; i++)
            {
               
              char actual= 'a' + i;
              for (int j = 0; j <= i; j++)
              {
                printf("%c",actual);
                cont++;
              }
              printf("\n");
            }
            printf("La cantidad de caracteres del triangulo es: %d\n",cont);
            printf("------------------------------------\n");   
            break;
        case 2 : 
         printf("Introduzca un numero y se dira cuales cuantos primos hay en ese rango:\n");
         scanf("%d",&rango_primo);
         cont=0;
         for (int i = 0; i <= rango_primo; i++)
         {
            if (!(i % 2== 0) || i==2)
            {
                printf("%d\n",i);
                cont++;
            }
            
         }
         printf("La cantidad de numeros primos en el rango establecido es: %d\n" ,cont);
        break;
        case 3 :
        int diia,mees,anio;
        char dia[31],mes[12],año[MAXCAR];
        int dia_int,mes_int,año_int;
        int es_bisiesto = 0;
        
        time_t now; //obtiene el tiempo en el cual se ejecuto el programa
        time(&now);
        struct tm*local = localtime(&now);
        diia= local -> tm_mday;
        mees= local -> tm_mon + 1; 
        anio= local -> tm_year + 1900;


        printf("Introduzca el año:\n");
        scanf("%s",año);
        año_int=atoi(año);

        if ((año_int % 4 == 0 && año_int % 100 != 0) || (año_int % 400 == 0)) {
            es_bisiesto = 1; 
        }

        while (año_int<=0 || año_int<999 || año_int > 9999)
        {
            printf("Error, introduzca un año valido:\n");
            scanf("%s",año);
            año_int=atoi(año);
        }

        printf("Introduzca el mes:\n");
        scanf("%s",mes);
        mes_int=atoi(mes);

        while (mes_int<=0 || mes_int>12)
        {
            printf("Error, introduzca un mes valido:\n");
            scanf("%s",mes);
            mes_int=atoi(mes);
        }

        printf("Introduzca el dia:\n");
        scanf("%s",dia);
        dia_int=atoi(dia);

        while (dia_int<=0 || dia_int>31)
        {
            printf("Error, introduzca un dia valido:\n");
            scanf("%s",dia);
            dia_int=atoi(dia);
        }

        while (mes_int == 2 && (es_bisiesto == 0 && dia_int > 28) ||dia_int>30 && mes_int==4 ||dia_int>30 && mes_int==6 ||dia_int>30 && mes_int==9 ||dia_int>30 && mes_int==10 )
        {
            printf("Error, el mes que introdujo no tiene esos dias. Introduzca la fecha otra vez:\n");
            printf("Introduzca el dia:\n");
            scanf("%s",dia);
            dia_int=atoi(dia);
            while (dia_int<=0 || dia_int>31)
        {
            printf("Error, introduzca un dia valido:\n");
            scanf("%s",dia);
            dia_int=atoi(dia);
        }
            printf("Introduzca el mes:\n");
            scanf("%s",mes);
            mes_int=atoi(mes);
            while (mes_int<=0 || mes_int>12)
        {
            printf("Error, introduzca un mes valido:\n");
            scanf("%s",mes);
            mes_int=atoi(mes);
        }
        printf("Introduzca el año:\n");
        scanf("%s",año);
        año_int=atoi(año);

        if ((año_int % 4 == 0 && año_int % 100 != 0) || (año_int % 400 == 0)) {
            es_bisiesto = 1; 
        }

        while (año_int<=0 || año_int<999 || año_int > 9999)
        {
            printf("Error, introduzca un año valido:\n");
            scanf("%s",año);
            año_int=atoi(año);
        }
        }
        int actualidad=2025;
        int edad_usuario=anio-año_int;
        if (mees<mes_int)
        {
            edad_usuario=edad_usuario-1;
        }
        
        
        printf("la fecha introducida es: %s/%s/%s\n",dia,mes,año);
        printf("Tu edad actual es: %d\n" , edad_usuario);
        printf("------------------------------------\n");   
        break;
        
        case 4:
        printf("El programa termino.\n");
        bandera=false;
        break;

        default:
            printf("error, seleccione un numero del 1 al 5.\n");
            break;
        }


    } while (bandera==true);
    


   return 0; 
}