#include <stdio.h>
#include <math.h>

double calcularSumaProgresionGeometrica(double x, int n) {
    double suma = 0;
    printf("La progresión geométrica es: ");
    for (int i = 0; i <= n; i++) {
        double termino = pow(x, i);
        suma += termino;
        printf("%.2lf", termino);
        if (i < n) {
            printf(" + ");
        }
    }
    printf("\n");
    return suma;
}

int main() {
    double x;
    int n;
    
    printf("Ingrese el valor de x: ");
    scanf("%lf", &x);
    
    printf("Ingrese el valor de n: ");
    scanf("%d", &n);
    
    double suma = calcularSumaProgresionGeometrica(x, n);
    
    printf("La suma de la progresión geométrica es: %.2lf\n", suma);
    
    return 0;
}
