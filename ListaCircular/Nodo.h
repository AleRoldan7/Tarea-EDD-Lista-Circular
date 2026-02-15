//
// Created by alejandro on 13/2/26.
//

#ifndef EJERCICIO4_NODO_H
#define EJERCICIO4_NODO_H


class Nodo {
private:
    int value;
    Nodo* next;

    public:
    Nodo();
    void setValue(int value);
    void setNext(Nodo* next);
    int getValue();
    Nodo* getNext();
};


#endif //EJERCICIO4_NODO_H