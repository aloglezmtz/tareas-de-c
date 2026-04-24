#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define FILAS 20
#define COLUMNAS 20

int generarNumeroAleatorio() {
    return rand() % 100;
}

int main() {
    int matriz[FILAS][COLUMNAS];
    int suma_columnas[COLUMNAS] = {0};
    int max_suma = 0;
    int max_columna = 0;

    srand(time(NULL));

    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            matriz[i][j] = generarNumeroAleatorio();
            suma_columnas[j] += matriz[i][j];
        }
    }

    printf("Matriz:\n");
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }

    for (int j = 0; j < COLUMNAS; j++) {
        if (suma_columnas[j] > max_suma) {
            max_suma = suma_columnas[j];
            max_columna = j;
        }
    }

    printf("\nLa suma máxima es: %d\nLa suma de la columna %d es: %d\n", max_suma, max_columna + 1, suma_columnas[max_columna]);

    return 0;
}
