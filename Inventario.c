#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "inventario.h"

void insertarInicio(Node** head, int id, const char* name, int stock) {
    Node* nuevo = (Node*) malloc(sizeof(Node));
    nuevo->id = id;
    strncpy(nuevo->name, name, 39);
    nuevo->name[39] = '\0';
    nuevo->stock = stock;
    nuevo->next = *head;
    *head = nuevo;
}

void insertarFinal(Node** head, int id, const char* name, int stock) {
    Node* nuevo = (Node*) malloc(sizeof(Node));
    nuevo->id = id;
    strncpy(nuevo->name, name, 39);
    nuevo->name[39] = '\0';
    nuevo->stock = stock;
    nuevo->next = NULL;

    if (*head == NULL) {
        *head = nuevo;
    } else {
        Node* temp = *head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = nuevo;
    }
}

Node* buscarProducto(Node* head, int id) {
    while (head != NULL) {
        if (head->id == id)
            return head;
        head = head->next;
    }
    return NULL;
}

int actualizarStock(Node* head, int id, int nuevoStock) {
    Node* prod = buscarProducto(head, id);
    if (prod) {
        prod->stock = nuevoStock;
        return 1;
    }
    return 0;
}

int eliminarProducto(Node** head, int id) {
    Node* actual = *head;
    Node* anterior = NULL;

    while (actual != NULL && actual->id != id) {
        anterior = actual;
        actual = actual->next;
    }

    if (actual == NULL)
        return 0;

    if (anterior == NULL)
        *head = actual->next;
    else
        anterior->next = actual->next;

    free(actual);
    return 1;
}

void listarInventario(Node* head) {
    if (head == NULL) {
        printf("Inventario vacío.\n");
        return;
    }

    printf("\n--- Inventario ---\n");
    while (head != NULL) {
        printf("ID: %d | Nombre: %s | Stock: %d\n", head->id, head->name, head->stock);
        head = head->next;
    }
    printf("------------------\n");
}

void liberarMemoria(Node** head) {
    Node* actual = *head;
    while (actual != NULL) {
        Node* temp = actual;
        actual = actual->next;
        free(temp);
    }
    *head = NULL;
}
