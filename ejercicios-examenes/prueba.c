#include <stdio.h>

int main(){
int num;

printf("introduzca un numero y se dira si es primo o no:\n");
scanf("%d",&num);

if (!(num % 2 == 0) )
{
    printf("es primo");
}else
{
    printf("no es primo");
}



    return 0;
}