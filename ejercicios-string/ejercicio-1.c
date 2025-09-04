#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAXCAR 70
int main(void){
char dia[31],mes[12],año[MAXCAR];
int dia_int,mes_int,año_int;
int es_bisiesto = 0;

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


printf("la fecha introducida es: %s/%s/%s",dia,mes,año);

return 0;
}