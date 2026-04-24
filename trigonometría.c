#include <stdio.h>
#include <math.h>

void calcular_trigonometricas(double angulo) {
    
    printf("Seno: %lf\n", sin(angulo));
    printf("Coseno: %lf\n", cos(angulo));
    printf("Tangente: %lf\n", tan(angulo));
    printf("Cosecante: %lf\n", 1/sin(angulo));
    printf("Secante: %lf\n", 1/cos(angulo));
    printf("Cotangente: %lf\n", 1/tan(angulo));
}

int main() {
    double angulo;
    
    printf("Ingrese el valor del ángulo en radianes: ");
    scanf("%lf", &angulo);

    
    calcular_trigonometricas(angulo);

    return 0;
}
