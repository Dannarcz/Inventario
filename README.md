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
gcc src/main.c src/inventario.c -o inventario

Dannarcz ➜ /workspaces/Inventario (main) $ git rm -r --cached .vscode/
fatal: pathspec '.vscode/' did not match any files
@Dannarcz ➜ /workspaces/Inventario (main) $ ls
Inventario.c  Inventario.h  README.md  main.c
@Dannarcz ➜ /workspaces/Inventario (main) $ mv Inventario.h inventario.h
@Dannarcz ➜ /workspaces/Inventario (main) $ gcc main.c Inventario.c -o inventario
@Dannarcz ➜ /workspaces/Inventario (main) $ 
@Dannarcz ➜ /workspaces/Inventario (main) $ ./inventario