#ifndef INVENTARIO_H
#define INVENTARIO_H

struct Node {
    int id;
    char name[40];
    int stock;
    struct Node* next;
};

typedef struct Node Node;

void insertarInicio(Node** head, int id, const char* name, int stock);
void insertarFinal(Node** head, int id, const char* name, int stock);
Node* buscarProducto(Node* head, int id);
int actualizarStock(Node* head, int id, int nuevoStock);
int eliminarProducto(Node** head, int id);
void listarInventario(Node* head);
void liberarMemoria(Node** head);

#endif
