//
// Created by alejandro on 13/2/26.
//

#include "ListaCircular.h"
#include <iostream>

using namespace std;

ListaCircular::ListaCircular() {
    //TODO: something
    this->head = nullptr;
}

bool ListaCircular::isEmpty() {
    return this->head == nullptr;
}

int ListaCircular::getSize() {
    if (this->isEmpty()) return 0;

    int size = 1;
    Nodo* currentNode = this->head;

    while (currentNode->getNext() != this->head) {
        currentNode = currentNode->getNext();
        size++;
    }

    return size;
}

Nodo *ListaCircular::getTail() {
    if (this->isEmpty()) return nullptr;

    Nodo* currentNode = this->head;

    while (currentNode->getNext() != this->head) {
        currentNode = currentNode->getNext();
    }

    return currentNode;
}

void ListaCircular::insertFirst(int value) {

    Nodo* newNode = new Nodo();
    newNode->setValue(value);

    if (this->isEmpty()) {
        this->head = newNode;
        this->head->setNext(this->head);
        return;
    }

    Nodo* tail = this->getTail();

    newNode->setNext(this->head);
    this->head = newNode;
    tail->setNext(newNode);
}

void ListaCircular::insertAt(int value, int position) {
    if (this->isEmpty() || position == 0 || position == 1) {
        this->insertFirst(value);
        return;
    }

    // if (this->getSize() < position) {
    //     this->insertLast(value);
    //     return;
    // }

    Nodo* prevNode = this->getAt(position - 1);

    Nodo* newNode = new Nodo();
    newNode->setValue(value);
    newNode->setNext(prevNode->getNext());
    prevNode->setNext(newNode);
}

void ListaCircular::insertLast(int value) {
    if (this->isEmpty()) {
        this->insertFirst(value);
        return;
    }

    Nodo* tail = this->getTail();

    if (tail == nullptr) {
        cout << "tail not found" << endl;
        return;
    }

    Nodo* newNode = new Nodo();
    newNode->setValue(value);
    tail->setNext(newNode);
    newNode->setNext(this->head);
}

void ListaCircular::deleteAt(int position) {

    if (this->isEmpty()) {
        return;
    }

    int size = this->getSize();
    if (position < 1 || position > size) {
        return;
    }

    if (position == 1) {
        this->deleteFirst();
        return;
    }


    Nodo* aux = head;
    int currentPos = 1;

    while (currentPos < position - 1) {
        aux = aux->getNext();
        currentPos++;
    }

    Nodo* toDelete = aux->getNext();

    if (toDelete->getNext() == head) {
        aux->setNext(head);
    } else {
        aux->setNext(toDelete->getNext());
    }

    delete toDelete;

}

void ListaCircular::deleteFirst() {
    if (head == nullptr) {
        return;
    }

    if (head->getNext() == this->getTail()) {
        delete head;
        this->head = nullptr;
        return;
    }

    Nodo* aux = head;
    Nodo* tmp = head;

    while (tmp->getNext() != head) {
        tmp = tmp->getNext();
    }

    tmp->setNext(head->getNext());
    head = head->getNext();
    delete aux;

}

void ListaCircular::deleteLast() {
    if (head == nullptr) {
        return;
    }

    if (head->getNext() == head) {
        delete head;
        head = nullptr;
        return;
    }

    Nodo* anterior = head;

    while (anterior->getNext()->getNext() != head) {
        anterior = anterior->getNext();
    }

    Nodo* last = anterior->getNext();
    anterior->setNext(head);

    delete last;
}


Nodo *ListaCircular::getAt(int position) {
    if (this->isEmpty()) return nullptr;

    if (this->getSize() < position) return nullptr;

    Nodo* currentNode = this->head;
    int currentPosition = 1;

    while (currentPosition < position) {
        currentPosition++;
        currentNode = currentNode->getNext();
    }

    return currentNode;
}

void ListaCircular::print(int turns) {
    if (this->isEmpty()) {
        cout << "List is empty" << endl;
        return;
    }

    Nodo* currentNode = this->head;
    int currentTurn = 0;

    while (currentTurn < turns) {
        cout << currentNode->getValue() << " -> ";

        if (currentNode->getNext() == this->head) {
            currentTurn++;
            cout << " <- ";
        }

        currentNode = currentNode->getNext();
    }

    cout << endl;
}
