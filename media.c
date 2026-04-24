#include <stdio.h>

void obtenerEstadisticas(int datos[], int longitud, int *maximo, int *minimo, int *suma) {
    *maximo = datos[0];
    *minimo = datos[0];
    *suma = 0;
    for (int i = 0; i < longitud; i++) {
        *suma += datos[i];
        if (datos[i] > *maximo) {
            *maximo = datos[i];
        }
        if (datos[i] < *minimo) {
            *minimo = datos[i];
        }
    }
}

double calcularMedia(int suma, int longitud) {
    return (double)suma / longitud;
}

int main() {
    int datos[100]; // Suponemos un máximo de 100 datos
    int longitud, maximo, minimo, suma;

    printf("Ingrese la cantidad de datos: ");
    scanf("%d", &longitud);

    printf("Ingrese los datos:\n");
    for (int i = 0; i < longitud; i++) {
        scanf("%d", &datos[i]);
    }

    obtenerEstadisticas(datos, longitud, &maximo, &minimo, &suma);
    double media = calcularMedia(suma, longitud);

    printf("El valor mayor es: %d\n", maximo);
    printf("El valor menor es: %d\n", minimo);
    printf("La suma de los datos es: %d\n", suma);
    printf("La media de los datos es: %.2f\n", media);

    return 0;
}
