#include <stdio.h>
#include <string.h>
#include "inventario.h"

void ingresarDatos(char nombres[][50], float precios[], int cantidad) {
    for (int i = 0; i < cantidad; i++) {
        printf("Nombre del producto %d: ", i + 1);
        scanf("%s", nombres[i]);
        printf("Precio de %s: ", nombres[i]);
        scanf("%f", &precios[i]);
    }
}

float calcularTotal(float precios[], int cantidad) {
    float total = 0;
    for (int i = 0; i < cantidad; i++) {
        total += precios[i];
    }
    return total;
}

void encontrarExtremos(char nombres[][50], float precios[], int cantidad) {
    if (cantidad == 0) return;
    
    int indMax = 0, indMin = 0;
    for (int i = 1; i < cantidad; i++) {
        if (precios[i] > precios[indMax]) indMax = i;
        if (precios[i] < precios[indMin]) indMin = i;
    }
    
    printf("Más caro: %s (%.2f)\n", nombres[indMax], precios[indMax]);
    printf("Más barato: %s (%.2f)\n", nombres[indMin], precios[indMin]);
}

float calcularPromedio(float precios[], int cantidad) {
    if (cantidad == 0) return 0;
    return calcularTotal(precios, cantidad) / cantidad;
}

void buscarProducto(char nombres[][50], float precios[], int cantidad, char nombreBuscado[]) {
    for (int i = 0; i < cantidad; i++) {
        if (strcmp(nombres[i], nombreBuscado) == 0) {
            printf("El precio de %s es %.2f\n", nombres[i], precios[i]);
            return;
        }
    }
    printf("Producto no encontrado.\n");
}