//
// Created by alejandro on 13/2/26.
//

#ifndef EJERCICIO4_LISTACIRCULAR_H
#define EJERCICIO4_LISTACIRCULAR_H
#include "Nodo.h"


class ListaCircular {
    private:
    Nodo* head;

public:
    ListaCircular();
    Nodo* getTail();
    int getSize();
    bool isEmpty();
    Nodo* getAt(int position);
    void insertFirst(int value);
    void insertLast(int value);
    void insertAt(int value, int position);
    void deleteFirst();
    void     deleteLast();
    void deleteAt(int position);
    void print(int turns);
};


#endif //EJERCICIO4_LISTACIRCULAR_H