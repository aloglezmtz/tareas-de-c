#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_INFRACCIONES 100
#define MAX_USUARIOS 15

struct Usuario {
    char nombre[50];
    char registro_vehiculo[20];
};

struct Infraccion {
    struct Usuario conductor;
    int cuadrante;
    float velocidad_registrada;
    float limite_velocidad;
    float multa;
    char fecha_multa[20];
};

struct Usuario usuarios[MAX_USUARIOS];
struct Infraccion infracciones[MAX_INFRACCIONES];
int num_infracciones = 0;
int num_usuarios = 0;


int esAlfanumerico(const char *cadena) {
    while (*cadena) {
        if (!isalnum(*cadena))
            return 0;
        cadena++;
    }
    return 1;
}


void agregarUsuario() {
    if (num_usuarios < MAX_USUARIOS) {
        printf("Nombre del conductor: ");
        scanf("%s", usuarios[num_usuarios].nombre);
        printf("Registro del vehiculo: ");
        scanf("%s", usuarios[num_usuarios].registro_vehiculo);

        
        while (!esAlfanumerico(usuarios[num_usuarios].registro_vehiculo)) {
            printf("El registro del vehiculo debe contener solo numeros y letras. Intente nuevamente: ");
            scanf("%s", usuarios[num_usuarios].registro_vehiculo);
        }

        num_usuarios++;
    } else {
        printf("Se ha alcanzado la capacidad maxima de usuarios.\n");
    }
}


void agregarInfraccion() {
    struct Infraccion nueva_infraccion;

    if (num_infracciones < MAX_INFRACCIONES) {
        printf("Registro del vehiculo: ");
        scanf("%s", nueva_infraccion.conductor.registro_vehiculo);
        printf("Cuadrante: ");
        scanf("%d", &nueva_infraccion.cuadrante);
        printf("Velocidad registrada (MPH): ");
        scanf("%f", &nueva_infraccion.velocidad_registrada);
        printf("Limite de velocidad (MPH): ");
        scanf("%f", &nueva_infraccion.limite_velocidad);
        printf("Fecha de la multa: ");
        scanf("%s", nueva_infraccion.fecha_multa);

        nueva_infraccion.multa = 20000 + 1250 * (nueva_infraccion.velocidad_registrada - nueva_infraccion.limite_velocidad);

        infracciones[num_infracciones++] = nueva_infraccion;
    } else {
        printf("Se ha alcanzado la capacidad maxima de infracciones.\n");
    }
}


void calcularMulta(int indice) {
    infracciones[indice].multa = 20000 + 1250 * (infracciones[indice].velocidad_registrada - infracciones[indice].limite_velocidad);
}


void generarInformeMulta() {
    printf("\n============================================================\n");
    printf("              INFORME DE MULTAS POR INFRACCIONES            \n");
    printf("============================================================\n\n");
    printf("Registro del vehiculo\tVelocidad registrada (MPH)\tLimite de velocidad (MPH)\tMulta\tFecha de la multa\n");
    for (int i = 0; i < num_infracciones; i++) {
        printf("%s\t\t\t%.2f\t\t\t\t%.2f\t\t\t\t%.2f\t%s\n", infracciones[i].conductor.registro_vehiculo,
               infracciones[i].velocidad_registrada, infracciones[i].limite_velocidad,
               infracciones[i].multa, infracciones[i].fecha_multa);
    }
}


void generarInformePorCuadrante() {
    int cuadrante;
    printf("\n============================================================\n");
    printf("            INFORME DE MULTAS POR CUADRANTE                \n");
    printf("============================================================\n\n");
    printf("Cuadrante\tNumero de infracciones\tMulta promedio\n");

    for (cuadrante = 1; cuadrante <= 4; cuadrante++) {
        int contador_infracciones = 0;
        float total_multas = 0;

        for (int i = 0; i < num_infracciones; i++) {
            if (infracciones[i].cuadrante == cuadrante) {
                contador_infracciones++;
                total_multas += infracciones[i].multa;
            }
        }

        float multa_promedio = contador_infracciones > 0 ? total_multas / contador_infracciones : 0;
        printf("%d\t\t%d\t\t\t\t%.2f\n", cuadrante, contador_infracciones, multa_promedio);
    }
}


void mostrarTabla() {
    printf("\n============================================================\n");
    printf("                    TABLA DE INFRACCIONES                   \n");
    printf("============================================================\n\n");
    printf("Registro del vehiculo\tCuadrante\tVelocidad registrada (MPH)\tLimite de velocidad (MPH)\tMulta\tFecha de la multa\n");

    for (int i = 0; i < num_infracciones; i++) {
        printf("%s\t\t\t%d\t\t\t%.2f\t\t\t\t\t%.2f\t\t\t\t%.2f\t%s\n", infracciones[i].conductor.registro_vehiculo,
               infracciones[i].cuadrante, infracciones[i].velocidad_registrada, infracciones[i].limite_velocidad,
               infracciones[i].multa, infracciones[i].fecha_multa);
    }
}


void imprimirPortada() {
    printf("\n");
    printf("============================================================\n");
    printf("          BIENVENIDO A LA ESTACION DE POLICIA            \n");
    printf("============================================================\n");
    printf("\n");
    printf("    __     __)           __  __     ______     ______) \n");
    printf("   (, /|  /|             /  \\(, )   (, /  \\   (, /      \n");
    printf("     / | / |   _         /    \\  \\    /\\    \\    /___, \n");
    printf("  ) /  |/  |__(/__     /      \\ /  _(__)    ) /       \n");
    printf(" (_/   '            ) /      _(/_            (_/      \n");
    printf("                    (_/     (_/  \\_)                   \n");
    printf("\n");
}

int main() {
    int opcion;

    do {
        imprimirPortada();
        printf("1. Agregar usuario\n");
        printf("2. Gestionar infracciones\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                agregarUsuario();
                break;
            case 2:
                do {
                    printf("\n============================================================\n");
                    printf("                    MENU DE GESTIONAR INFRACCIONES           \n");
                    printf("============================================================\n\n");
                    printf("1. Agregar infraccion\n");
                    printf("2. Generar informe de multas\n");
                    printf("3. Generar informe por cuadrante\n");
                    printf("4. Mostrar tabla de infracciones\n");
                    printf("5. Regresar\n");
                    printf("Seleccione una opcion: ");
                    scanf("%d", &opcion);

                    switch (opcion) {
                        case 1:
                            agregarInfraccion();
                            break;
                        case 2:
                            for (int i = 0; i < num_infracciones; i++) {
                                calcularMulta(i);
                            }
                            generarInformeMulta();
                            break;
                        case 3:
                            generarInformePorCuadrante();
                            break;
                        case 4:
                            mostrarTabla();
                            break;
                        case 5:
                            break;
                        default:
                            printf("Opcion no valida. Por favor, seleccione nuevamente.\n");
                    }
                } while (opcion != 5);
                break;
            case 3:
                printf("Saliendo del programa...\n");
                break;
            default:
                printf("Opcion no valida. Por favor, seleccione nuevamente.\n");
        }
    } while (opcion != 3);

    return 0;
}
