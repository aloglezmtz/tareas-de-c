#include <stdio.h>
#include <string.h>

struct Libro {
    char titulo[50];
    char fechaPublicacion[15];
    char autor[50];
    int numPedido;
    float precioVenta;
};

void ingresarLibro(struct Libro libros[], int indice) {
    printf("Ingrese los datos del libro #%d:\n", indice + 1);
    printf("Título: ");
    scanf("%s", libros[indice].titulo);
    printf("Fecha de Publicación: ");
    scanf("%s", libros[indice].fechaPublicacion);
    printf("Autor: ");
    scanf("%s", libros[indice].autor);
    printf("Número de Pedido: ");
    scanf("%d", &libros[indice].numPedido);
    printf("Precio de Venta: ");
    scanf("%f", &libros[indice].precioVenta);
}

void mostrarInventario(struct Libro libros[], int numLibros) {
    printf("\nInventario de Libros:\n");
    for (int i = 0; i < numLibros; ++i) {
        printf("Libro #%d\n", i + 1);
        printf("Título: %s\n", libros[i].titulo);
        printf("Fecha de Publicación: %s\n", libros[i].fechaPublicacion);
        printf("Autor: %s\n", libros[i].autor);
        printf("Número de Pedido: %d\n", libros[i].numPedido);
        printf("Precio de Venta: %.2f\n", libros[i].precioVenta);
        printf("\n");
    }
}

int main() {
    struct Libro libros[100];
    int numLibros;

    printf("Ingrese el número de libros a catalogar (máximo 100): ");
    scanf("%d", &numLibros);

    if (numLibros > 100 || numLibros <= 0) {
        printf("Número de libros no válido. El programa se cerrará.\n");
        return 1;
    }

    for (int i = 0; i < numLibros; ++i) {
        ingresarLibro(libros, i);
    }

    mostrarInventario(libros, numLibros);

    return 0;
}
