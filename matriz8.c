#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    const int filas = 8;
    const int columnas = 8;

    // Inicializar matriz 8x8
    int matriz[filas][columnas];

    // Inicializar generador de números aleatorios
    srand(time(NULL));

    // Llenar matriz y calcular sumas
    int sumas[filas + columnas] = {0};  // Vector para almacenar sumas
    int sumaCeros = 0, sumaPositivos = 0, sumaNegativos = 0;

    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            // Llenar la matriz con valores aleatorios
            matriz[i][j] = rand() % 21 - 10;

            // Calcular suma de renglones
            sumas[i] += matriz[i][j];

            // Calcular suma de columnas
            sumas[filas + j] += matriz[i][j];

            // Calcular suma de ceros, positivos y negativos
            if (matriz[i][j] == 0) {
                ++sumaCeros;
            } else if (matriz[i][j] > 0) {
                ++sumaPositivos;
            } else {
                ++sumaNegativos;
            }
        }
    }

    // Imprimir la matriz
    printf("Matriz:\n");
    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    // Imprimir el vector de sumas
    printf("\nVector de sumas:\n");
    for (int i = 0; i < filas + columnas; ++i) {
        printf("%d\t", sumas[i]);
    }

    // Imprimir resultados de ceros, positivos y negativos
    printf("\n\nResultados:\n");
    printf("Suma de ceros: %d\n", sumaCeros);
    printf("Suma de positivos: %d\n", sumaPositivos);
    printf("Suma de negativos: %d\n", sumaNegativos);

    return 0;
}
