#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#define maxvec 1000

int main(void){
int num_menu;
bool bandera=true, bandera_comparacion=false;
int contador_simulacion=0,contador_cantico=0;
do
{
printf("------------------------------------------\n");    
printf("Seleccione una operacion a realizar:\n");
printf("1- Simulacion de partidos\n");
printf("2- Canticos de hinchada\n");
printf("3- Salir\n");
scanf("%d",&num_menu);


  switch (num_menu)
  {
  case 1 :
    contador_simulacion++;
    srand(time(NULL));
    int porcentaje_eventos,numrand;
    double porcentaje_decimal;
    char contrincantes[][20] = {"Brasil", "Uruguay", "Ecuador", "Peru","Paraguay"};
    char contrincantePY[20];
    int cont_amarilla1=0,cont_amarilla2=0,cont_falta1=0,cont_falta2=0,cont_gol1=0,cont_gol2=0,cont_roja1,cont_roja2,cont_jugador; //variables para control de juego (a favor de..)
    int equipo_contrario=11,equipo_paraguay=11;
    int faltas_equipo1[11],faltas_equipo2[11];
    int rojas_equipo1[11],rojas_equipo2[11];
    int cont_amarilla_individual1=0, cont_amarilla_individual2=0;

    printf("------------------------------------------\n"); 
    printf("bienvenido al simulador de partidos, ingrese una probabilidad para cada evento(debe ser un numero entre 1 al 99):\n");
    scanf("%d",&porcentaje_eventos);

    porcentaje_decimal=(double)porcentaje_eventos/100.0;

    printf("Ingrese el contrincante de Paraguay:\n");
    scanf("%s",contrincantePY);

     for (int i = 0; i < 4; i++) {
        if (strcmp(contrincantePY, contrincantes[i]) == 0) {
            bandera_comparacion=true;
            break;
        }
        
        }
     while (bandera_comparacion==false)
     {
        printf("Error, introduzca un contrincante correcto:\n");
        scanf("%s",contrincantePY);

     for (int i = 0; i < 4; i++) {
        if (strcmp(contrincantePY, contrincantes[i]) == 0) {
            bandera_comparacion=true;
            break;
        }
        
        }
     }
     printf("------------ Paraguay VS %s ----------------\n",contrincantePY);
     bool bandera_gol=true;
     cont_gol1=0;
     cont_gol2=0;
     do
     {
         for (int i = 0; i < 91; i++)
     {
        if (cont_gol1 == 3 || cont_gol2 == 3) {
        bandera_gol = false;
        break; 
        }
        if ((double)rand()/RAND_MAX < porcentaje_decimal)
        {
            numrand=rand()% 7+1; //numero del 1 al 7
            switch (numrand)
            {
            case 1:
                numrand= rand() % 2;
                if (numrand==0)
                {
                   printf("Minuto %d:\n",i);
                   printf("Falta a favor de %s sin tarjeta\n",contrincantePY);
                   cont_falta1++;
                }else{
                   printf("Minuto %d:\n",i); 
                   printf("Falta a favor de paraguay sin tarjeta\n");
                   cont_falta2++; 
                }
                break;
            case 2:
             numrand= rand() % 2;
                if (numrand==0)
                {
                   printf("Minuto %d:\n",i); 
                   numrand= rand() % 11;  
                   printf("Falta a favor de %s con amarilla para el jugador numero %d\n",contrincantePY,numrand);
                   cont_amarilla1++;
                   faltas_equipo1[i]=1;
                //    if ()
                //    {
                //    cont_amarilla_individual1; 
                //    }else
                //    {
                //     /* code */
                //    }
                   
                   
                   if (faltas_equipo1[i]>1)
                   {
                    /* code */
                   }
                   
                }else{
                   printf("Minuto %d:\n",i); 
                   numrand= rand() % 11;  
                   printf("Falta a favor de paraguay con amarilla para el jugador numero %d\n",numrand);
                   cont_amarilla2++; 
                }
        
                break;
            case 3:
             numrand= rand() % 2;
                if (numrand==0)
                {
                   printf("Minuto %d:\n",i); 
                   numrand= rand() % 11; 
                   printf("Falta a favor de %s con roja directa roja para el jugador numero %d\n",contrincantePY,numrand);
                   cont_roja1++;
                }else{
                   printf("Minuto %d:\n",i); 
                   numrand= rand() % 11; 
                   printf("Falta a favor de paraguay con tarjeta roja directa para el jugador numero %d\n",numrand); 
                   cont_roja2++;
                }
                break;
            case 4:
              numrand= rand() % 2;
                if (numrand==0)
                {
                   printf("Minuto %d:\n",i); 
                   printf("Falta en contra de %s sin tarjeta\n",contrincantePY);
                   cont_falta2++;
                }else{
                   printf("Minuto %d:\n",i); 
                   printf("Falta en contra de paraguay sin tarjeta\n");
                   cont_falta1++; 
                }
                break;
            case 5:
            numrand= rand() % 2;
                if (numrand==0)
                {
                   printf("Minuto %d:\n",i); 
                   numrand= rand() % 11;  
                   printf("Falta en contra de %s con amarilla del jugador numero %d\n",contrincantePY,numrand);
                   cont_amarilla2++;
                }else{
                   printf("Minuto %d:\n",i); 
                   numrand= rand() % 11;  
                   printf("Falta en contra de paraguay con amarilla del jugador numero %d\n",numrand);
                   cont_amarilla1++; 
                }
                break;
            case 6:
           numrand= rand() % 2;
                if (numrand==0)
                {
                   printf("Minuto %d:\n",i); 
                   printf("GOOOL a favor de %s\n",contrincantePY);
                   cont_gol1++;   
                }else{
                   printf("Minuto %d:\n",i); 
                   printf("GOOOL a favor de paraguay\n"); 
                   cont_gol2++;
                }
                break;
            case 7:
           numrand= rand() % 2;
                 if (numrand==0)
                {
                   printf("Minuto %d:\n",i); 
                   printf("GOOOL en contra de %s\n",contrincantePY);
                   cont_gol2++;
                }else{
                   printf("Minuto %d:\n",i); 
                   printf("GOOOL en contra de paraguay\n");
                   cont_gol1++;
                }
                break;            
            default:
                break;
            }       
        }
        
     }
     } while (bandera_gol==true);
     printf("-----------------------------------------------\n");
     if (bandera_gol==false)
     {
        printf("El partido termino antes de lo previsto..\n");
        printf("La cantidad de goles de %s es: %d\n",contrincantePY, cont_gol1);
        printf("La cantidad de goles de Paraguay es: %d\n", cont_gol2);
     }else{
        printf("La cantidad de goles de %s es: %d\n",contrincantePY, cont_gol1);
        printf("La cantidad de goles de Paraguay es: %d\n", cont_gol2);
     }
     printf("La cantidad de faltas de %s es: %d\n",contrincantePY,cont_falta1);
     printf("La cantidad de faltas de Paraguay es: %d\n",cont_falta2);
     printf("La cantidad de amarillas de %s es: %d\n",contrincantePY,cont_amarilla1);
     printf("La cantidad de amarillas de Paraguay es: %d\n",cont_amarilla2);
     printf("La cantidad de rojas de %s es: %d\n",contrincantePY,cont_roja1);
     printf("La cantidad de rojas de Paraguay es: %d\n",cont_roja2);
     
     
    break;
  
  case 2 :
    contador_cantico++;
  break;

  case 3 :
  printf("El simulador de partidos se uso %d vez/veces.\n",contador_simulacion);
  printf("El cantico se uso %d vez/veces.\n",contador_cantico);
  printf("Saliendo del programa...\n");
  bandera=false;
  break;

  default:
  printf("Error, introduzca un numero valido.\n");
    break;
  }  
} while (bandera==true);





return 0;
}
