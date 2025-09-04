#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

int main(void){
int num_menu;
bool bandera=true;
char letra,letramayus,texto[100];
        char letras_simbolos[][47]={"A","B","C","D","E","F","G","H","I","J","K","L","M","N","O","P","Q","R","S","T","U","V","W","Y","Z","1","2","3","4","5","6","7","8","9","0",".",",",":","?","'","-","/","()","''"};
        char morse[][100]={".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--..",".----","..---","...--","....-",".....","-....","--...","---..","----.","-----",".-.-.-","--..--","---...","..--..",".----.","-....-","-..-.","-.--.-",".-..-."};
        char codificado[100];
        int contador_longitud=0;
int contador_conversion=0;        
do
{
    printf("------------------------------------------------------\n");
    printf("Bienvenido al menu, introduzca la opcion deseada:\n");
    printf("1- conversion a morse\n");
    printf("2-salir\n");
    scanf("%d",&num_menu);
    getchar();

    switch (num_menu)
    {
    case 1:
        contador_conversion++;
         contador_longitud=0;
        
        printf("Introduzca el texto a ser codificado en morse:\n");
        fgets(texto,sizeof(texto),stdin);  //se  carga el texto    

        size_t len = strlen(texto);

        //falta estadisticas y validacion

        if (len > 0 && texto[len - 1] == '\n') {
                texto[len - 1] = '\0';
            }
        for (int i = 0; i < strlen(texto); i++) {
                if (!isupper(texto[i]) && isalpha(texto[i])) {
                    texto[i] = toupper(texto[i]);
                }
                contador_longitud++;
            }//se cuenta si hay alguna minuscula en el texto y la convierte a mayuscula
             char codificado[500] = "";
            for (int i = 0; i < strlen(texto); i++) {
                if (texto[i] == ' ') {
                    strcat(codificado, " / ");
                    continue;
                }
                for (int j = 0; j < sizeof(letras_simbolos) / sizeof(letras_simbolos[0]); j++) {
                    if (texto[i] == letras_simbolos[j][0]) {
                        strcat(codificado, morse[j]);
                        strcat(codificado, " "); //se separan las palabras con un espacio
                        break;
                    }
                }
            }
        

        printf("la longitud del texto introducido es: %d\n",contador_longitud);//impresiones de datos convertidos
        printf("El texto es: %s\n",texto);
        printf("El texto en morse es: %s\n",codificado);
        
     break;
    case 2:
    printf("La cantidad de veces que se uso la conversion es: %d\n",contador_conversion);
    printf("programa finalizado..\n");
    bandera=false;
    break;
    default:
        printf("Error, introduzca una opcion valida.\n");
        break;
    }
} while (bandera==true);


return 0;
}