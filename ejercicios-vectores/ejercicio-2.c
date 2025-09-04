#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 1000

int main(void){
int x,vec[MAX],p,q,temp;

printf("introduzca el tamaño del vector:\n");
scanf("%d",&x);
while (x<0)
{
printf("introduzca un tamaño mayor a 0:\n");
scanf("%d",&x);
}

printf("introduzca el rango P:\n");
scanf("%d",&p);
printf("introduzca el rango Q:\n");
scanf("%d",&q);
while (p>q)
{
    printf("Error, P no puede ser mayor a Q.\n");
    printf("-------------------------------\n");
    printf("introduzca el rango P:\n");
    scanf("%d",&p);
    printf("introduzca el rango Q:\n");
    scanf("%d",&q);
}

while ( q<0 || p<0)
{
 printf("introduzca valores mayores a 0:\n");
 printf("-------------------------------\n");
 printf("introduzca el rango P:\n");
 scanf("%d",&p);
 printf("introduzca el rango Q:\n");
 scanf("%d",&q);
}

for (int i = 0; i < x; i++)
{
    vec[i]=rand() % (q-p+1)+p;
    printf("posicion random numero %d : %d\n",i,vec[i]);
}
for (int i = 0; i < x-1; i++)
{
    for (int j = 0; j < x-i-1; j++)
    {
        if (vec[j] > vec[j+1])
        {
            temp=vec[j];
            vec[j]=vec[j+1];
            vec[j+1]=temp;
        }
        
    }
    
}
printf("-------------------------------\n");
for (int i = 0; i < x; i++)
{
    printf("posicion ordenada numero %d : %d\n",i,vec[i]);
}
printf("-------------------------------\n");
    printf("valor mas bajo obtenido: %d\n",vec[0]);
    printf("valor mas alto obtenido: %d\n" ,vec[x-1]);
return 0;
}