#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 1000

int main(void){
  srand(time(NULL));

  int x,temp;
  int vec[MAX];

printf("introduzca la cantidad de notas generadas:\n");
scanf("%d",&x);

for (int i = 0; i < x; i++)
{
    vec[i]=rand() % (5-1+1)+1;
    printf("posicion random numero %d: %d\n",i,vec[i]);  
}
printf("----------------------------\n");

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
    
}//bubble sort

printf("el arreglo ordenado es:\n");
for (int i = 0; i < x; i++)
{
    printf("posicion ordenada numero %d: %d\n",i, vec[i]);
}
    printf("----------------------------\n");
    printf("el menor numero almacenado en el vector es: %d\n",vec[0]);
    printf("el mayor numero almacenado en el vector es: %d\n",x,vec[x]);


return 0;
}