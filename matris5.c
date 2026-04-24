#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    const int filas = 5;
    const int columnas = 6;
    int matriz[filas][columnas];

    srand(time(NULL));

    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            // Llenar la matriz con valores aleatorios entre -10 y 10
            matriz[i][j] = rand() % 21 - 10;
        }
    }

    
    printf("Matriz:\n");
    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    int ceros = 0, positivos = 0, negativos = 0;

    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            if (matriz[i][j] == 0) {
                ++ceros;
            } else if (matriz[i][j] > 0) {
                ++positivos;
            } else {
                ++negativos;
            }
        }
    }
    printf("\nResultados:\n");
    printf("Cantidad de ceros: %d\n", ceros);
    printf("Cantidad de positivos: %d\n", positivos);
    printf("Cantidad de negativos: %d\n", negativos);

    return 0;
}