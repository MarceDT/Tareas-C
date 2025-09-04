#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 1000  // tamaño máximo del vector

int main(void) {
    srand(time(NULL));  // Semilla para que los números cambien cada vez
    int n;
    int vector[MAX]; // Vector con tamaño fijo

    printf("Introduzca el tamaño del vector (máx %d):\n", MAX);
    scanf("%d", &n);

    if (n > MAX || n <= 0) {
        printf("Tamaño no válido\n");
        return 1;
    }

    // Llenar el vector con números aleatorios entre 0 y n
    for (int i = 0; i < n; i++) {
        vector[i] = rand() % (n + 1);
        printf("vector[%d] = %d\n", i, vector[i]);
    }

    return 0;
}
