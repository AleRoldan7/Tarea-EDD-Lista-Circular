//
// Created by alejandro on 13/2/26.
//

#include "Nodo.h"

Nodo::Nodo() {
    this->next = nullptr;
    this->value = 0;
}

void Nodo::setNext(Nodo* next) {
    this->next = next;
}

void Nodo::setValue(int value) {
    this->value = value;
}

int Nodo::getValue() {
    return this->value;
}

Nodo* Nodo::getNext() {
    return this->next;
}