#include <stdio.h>
#include "inventario.h"

int main() {
    int n;
    
    printf("Cuántos productos vas a ingresar? (máximo 10): ");
    scanf("%d", &n);
    
    if (n > 10 || n <= 0) {
        printf("Cantidad inválida.\n");
        return 1;
    }

    char nombres[10][50];
    float precios[10];

    ingresarDatos(nombres, precios, n);

    printf("\n--- RESULTADOS ---\n");
    printf("Total del inventario: %.2f\n", calcularTotal(precios, n));
    printf("Promedio: %.2f\n", calcularPromedio(precios, n));
    encontrarExtremos(nombres, precios, n);

    char buscar[50];
    printf("\nIngresa el nombre del producto a buscar: ");
    scanf("%s", buscar);
    buscarProducto(nombres, precios, n, buscar);

    return 0;
}