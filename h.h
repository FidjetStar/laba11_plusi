#pragma once
#include <iostream>

class Pnode1 {
private:
    int value;
    Pnode1* next, *prev;
public:
    Pnode1(int val) : value(val), next(nullptr), prev(nullptr) {}
    int getValue() const { return value; }   // получаем значение элемента 
    Pnode1* getNext() const { return next; } // следующий элемент
    Pnode1* getPrev() const { return prev; } // предыдущий элемент
    void setNext(Pnode1* n) { next = n; } // устанавливаем следующий элемент
    void setPrev(Pnode1* p) { prev = p; } // устанавливаем предыдущий элемент
};

class CyclicDoublyLinkedList {
private:
    Pnode1* head;
    Pnode1* tail;
public:
    void pushBack(int val);
    void pushFront(int val);
    void print();
    void Find(int val);
    void Del(int val);
    CyclicDoublyLinkedList() : head(nullptr), tail(nullptr) {}
    ~CyclicDoublyLinkedList() {
        if (head == nullptr) return;
        Pnode1* current = head->getNext();
        delete head;
        while (current != head) {
            Pnode1* temp = current;
            current = current->getNext();
            delete temp;
        }
    }
    CyclicDoublyLinkedList(const CyclicDoublyLinkedList& other) : head(nullptr), tail(nullptr) {
        Pnode1* current = other.head;
        while (current != other.head || head == nullptr) {
            pushBack(current->getValue());
            current = current->getNext();
        }
    }
    friend void listwork42(CyclicDoublyLinkedList& list);
};




void inputfromkeyboard_CyclicDoublyLinkedList(CyclicDoublyLinkedList& list);
void inputfromRandom_CyclicDoublyLinkedList(CyclicDoublyLinkedList& list);
void inputfromFile_CyclicDoublyLinkedList(CyclicDoublyLinkedList& list, const char* filename);
void CDLl_AddDelFind(CyclicDoublyLinkedList& list);
void listwork42(CyclicDoublyLinkedList& list);





class Pnode2 {
private:
    int value;
    Pnode2* next, *prev;
public:
    Pnode2(int val) : value(val), next(nullptr), prev(nullptr) {}
    int getValue() const { return value; }
    Pnode2* getNext() const { return next; }
    Pnode2* getPrev() const { return prev; }
    void setNext(Pnode2* n) { next = n; }
    void setPrev(Pnode2* p) { prev = p; }
};



class DoublyLinkedList {
private:
    Pnode2* head;
    Pnode2* tail;
public:
    void pushBack(int val);
    void pushFront(int val);
    void print();
    void Find(int val);
    void Del(int val);
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}
    ~DoublyLinkedList() {
        if (head == nullptr) return;
        Pnode2* current = head;
        while (current != nullptr) {
            Pnode2* temp = current;
            current = current->getNext();
            delete temp;
        }
    }
    DoublyLinkedList(const DoublyLinkedList& other) : head(nullptr), tail(nullptr) {
        Pnode2* current = other.head;
        while (current != nullptr) {
            pushBack(current->getValue());
            current = current->getNext();
        }
    }
    friend void listwork63(DoublyLinkedList& list);
    friend void listwork46(DoublyLinkedList& list);
};


void DLl_AddDelFind(DoublyLinkedList& list);
void inputfromkeyboard_DoublyLinkedList(DoublyLinkedList& list);
void inputfromRandom_DoublyLinkedList(DoublyLinkedList& list);
void inputfromFile_DoublyLinkedList(DoublyLinkedList& list, const char* filename);




class Pnode3 {
private:
    int value;
    Pnode3* next;
public:
    Pnode3(int val) : value(val), next(nullptr){}
    int getValue() const { return value; }
    Pnode3* getNext() const { return next; }
    void setNext(Pnode3* n) { next = n; }
};



class CyclicLinkedList {
private:
    Pnode3* head;
public:
    void pushBack(int val);
    void print();
    void Find(int val);
    void Del(int val);
    CyclicLinkedList() : head(nullptr) {}
    ~CyclicLinkedList() {
        if (head == nullptr) return;
        Pnode3* current = head;
        while (current != nullptr) {
            Pnode3* temp = current;
            current = current->getNext();
            delete temp;
        }
    }
    CyclicLinkedList(const CyclicLinkedList& other) : head(nullptr) {
        Pnode3* current = other.head;
        while (current != nullptr) {
            pushBack(current->getValue());
            current = current->getNext();
        }
    }
    friend void listwork67(CyclicLinkedList& list);
};


void inputfromFile_CyclicLinkedList(CyclicLinkedList& list, const char* filename);
void inputfromkeyboard_CyclicLinkedList(CyclicLinkedList& list);
void inputfromRandom_CyclicLinkedList(CyclicLinkedList& list);
void CLl_AddDelFind(CyclicLinkedList& list);
void listwork67(CyclicLinkedList& list);
