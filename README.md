# Inventario
# Inventario de Tienda - Lista Enlazada en C

##  Descripción

Este programa gestiona un inventario de productos usando una lista enlazada simple en lenguaje C. Permite insertar productos, buscarlos, actualizarlos, eliminarlos y listarlos, todo mediante un menú interactivo por consola.

##  Funcionalidades

- Insertar producto al inicio y al final.
- Buscar producto por ID.
- Actualizar stock por ID.
- Eliminar producto por ID.
- Listar todo el inventario.

##  Compilación

```bash
gcc src/main.c src/inventario.c -o ./inventario
##6Menú de Operaciones (Ejemplo de uso interactivo)
1) Insertar Al Inicio
2) Insertar Al Final
3) Buscar por ID
4) Actualizar stock por ID
5) Eliminar por ID
6) Listar todo
0) Salir

Ejemplo de flujo de prueba:

Insertar ID=1001, Nombre=Tornillo, Stock=500

Insertar ID=1002, Nombre=Tuerca, Stock=300

Listar → muestra ambos

Buscar ID=1001 → muestra Tornillo

Actualizar ID=1002 → nuevo stock 350

Eliminar ID=1001

Listar → muestra solo Tuerca 
