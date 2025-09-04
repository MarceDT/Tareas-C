#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    int num_menu;
    bool bandera = true;
    char texto[100];
    
    char letras_simbolos[][5] = {
        "A","B","C","D","E","F","G","H","I","J","K","L","M","N","O","P","Q","R","S","T","U","V","W","X","Y","Z",
        "1","2","3","4","5","6","7","8","9","0",".",",",":","?","'","-","/","(",")","\""
    };
    
    char morse[][10] = {
        ".-","-...","-.-.","-..",".","..-.","--.","....","..",".---",
        "-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-",
        "..-","...-",".--","-..-","-.--","--..",
        ".----","..---","...--","....-",".....","-....","--...","---..","----.","-----",
        ".-.-.-","--..--","---...","..--..",".----.","-....-","-..-.","-.--.","-.--.-",".-..-."
    };

    do {
        printf("------------------------------------------------------\n");
        printf("Bienvenido al menu, introduzca la opcion deseada:\n");
        scanf("%d", &num_menu);
        getchar(); // limpiar buffer

        switch (num_menu) {
        case 1: {
            printf("Introduzca el texto a ser codificado en morse:\n");
            fgets(texto, sizeof(texto), stdin);

            // eliminar salto de línea
            size_t len = strlen(texto);
            if (len > 0 && texto[len - 1] == '\n') {
                texto[len - 1] = '\0';
            }

            // convertir a mayúsculas
            for (int i = 0; i < strlen(texto); i++) {
                if (isalpha(texto[i]) && !isupper(texto[i])) {
                    texto[i] = toupper(texto[i]);
                }
            }

            printf("El texto en mayus es: %s\n", texto);

            // codificación a Morse
            char codificado[500] = ""; // salida acumulada
            for (int i = 0; i < strlen(texto); i++) {
                if (texto[i] == ' ') {
                    strcat(codificado, " / "); // espacio entre palabras
                    continue;
                }
                for (int j = 0; j < sizeof(letras_simbolos) / sizeof(letras_simbolos[0]); j++) {
                    if (texto[i] == letras_simbolos[j][0]) {
                        strcat(codificado, morse[j]);
                        strcat(codificado, " "); // separar letras con espacio
                        break;
                    }
                }
            }

            printf("El texto en morse es: %s\n", codificado);
            break;
        }
        case 2:
            printf("programa finalizado..\n");
            bandera = false;
            break;
        default:
            printf("Error, introduzca una opcion valida.\n");
            break;
        }
    } while (bandera == true);

    return 0;
}
