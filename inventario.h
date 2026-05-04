#ifndef INVENTARIO_H
#define INVENTARIO_H

void ingresarDatos(char nombres[][50], float precios[], int cantidad);
float calcularTotal(float precios[], int cantidad);
void encontrarExtremos(char nombres[][50], float precios[], int cantidad);
float calcularPromedio(float precios[], int cantidad);
void buscarProducto(char nombres[][50], float precios[], int cantidad, char nombreBuscado[]);

#endif