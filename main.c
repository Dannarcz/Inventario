#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "inventario.h"

void limpiarBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int leerEntero(const char* mensaje) {
    int valor;
    char buffer[100];
    while (1) {
        printf("%s", mensaje);
        if (fgets(buffer, sizeof(buffer), stdin) && sscanf(buffer, "%d", &valor) == 1)
            return valor;
        printf("Entrada inválida. Intenta de nuevo.\n");
    }
}

void leerCadena(const char* mensaje, char* buffer, int tam) {
    printf("%s", mensaje);
    fgets(buffer, tam, stdin);
    buffer[strcspn(buffer, "\n")] = 0; // Eliminar salto de línea
}

int main() {
    Node* inventario = NULL;
    int opcion;

    do {
        printf("\n--- Menú ---\n");
        printf("1. Insertar producto al inicio\n");
        printf("2. Insertar producto al final\n");
        printf("3. Buscar producto por ID\n");
        printf("4. Actualizar stock por ID\n");
        printf("5. Eliminar producto por ID\n");
        printf("6. Listar inventario\n");
        printf("0. Salir\n");

        opcion = leerEntero("Seleccione una opción: ");

        int id, stock;
        char nombre[40];
        Node* encontrado;

        switch (opcion) {
            case 1:
                id = leerEntero("ID: ");
                leerCadena("Nombre: ", nombre, sizeof(nombre));
                stock = leerEntero("Stock: ");
                insertarInicio(&inventario, id, nombre, stock);
                break;
            case 2:
                id = leerEntero("ID: ");
                leerCadena("Nombre: ", nombre, sizeof(nombre));
                stock = leerEntero("Stock: ");
                insertarFinal(&inventario, id, nombre, stock);
                break;
            case 3:
                id = leerEntero("Ingrese ID a buscar: ");
                encontrado = buscarProducto(inventario, id);
                if (encontrado)
                    printf("Encontrado - ID: %d, Nombre: %s, Stock: %d\n", encontrado->id, encontrado->name, encontrado->stock);
                else
                    printf("Producto no encontrado.\n");
                break;
            case 4:
                id = leerEntero("ID del producto a actualizar: ");
                stock = leerEntero("Nuevo stock: ");
                if (actualizarStock(inventario, id, stock))
                    printf("Stock actualizado.\n");
                else
                    printf("Producto no encontrado.\n");
                break;
            case 5:
                id = leerEntero("ID del producto a eliminar: ");
                if (eliminarProducto(&inventario, id))
                    printf("Producto eliminado.\n");
                else
                    printf("Producto no encontrado.\n");
                break;
            case 6:
                listarInventario(inventario);
                break;
            case 0:
                printf("Saliendo...\n");
                break;
            default:
                printf("Opción inválida.\n");
        }

    } while (opcion != 0);

    liberarMemoria(&inventario);
    return 0;
}
