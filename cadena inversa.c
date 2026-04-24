#include <stdio.h>
#include <string.h>

void invertirCadena(char *cadena) {
    int longitud = strlen(cadena);
    for (int i = 0; i < longitud / 2; i++) {
        char temp = cadena[i];
        cadena[i] = cadena[longitud - i - 1];
        cadena[longitud - i - 1] = temp;
    }
}

int main() {
    char palabra[100]; // Para almacenar la palabra ingresada por el usuario
    printf("Ingresa una palabra: ");
    scanf("%s", palabra);

    printf("Palabra original: %s\n", palabra);
    invertirCadena(palabra);
    printf("Palabra invertida: %s\n", palabra);
    return 0;
}
