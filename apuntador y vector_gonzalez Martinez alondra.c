#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    srand(time(NULL));

    // Tamaño del vector
    int tamano = 5;

    
    int *vector = (int *)malloc(tamano * sizeof(int));

    
    for (int i = 0; i < tamano; i++) {
        vector[i] = rand() % 50;  
    }

    
    printf("Direcciones y Contenido del Vector:\n");
    for (int i = 0; i < tamano; i++) {
        printf("Elemento %d:\n", i);
        printf("  Dirección: %p\n", (void *)&vector[i]);
        printf("  Contenido: %d\n", vector[i]);
    }
    
    free(vector);

    return 0;
}
