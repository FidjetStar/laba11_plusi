#include "h.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <vector>
#include <limits>

void CyclicDoublyLinkedList::pushBack(int val) { // :: указывается на принадлежность функции к классу CyclicDoublyLinkedList
    Pnode1* newNode = new Pnode1(val);
    if (head == nullptr) {
        head = tail = newNode;
        newNode->setNext(newNode); // узел указывает на себя, так как это единственный элемент
        newNode->setPrev(newNode);
    } 
    else {
        tail->setNext(newNode);
        newNode->setPrev(tail);  
        newNode->setNext(head);
        head->setPrev(newNode);
        tail = newNode; 
    }
}
void CyclicDoublyLinkedList::pushFront(int val) {
    Pnode1* newNode = new Pnode1(val);
    if (head == nullptr) {
        head = tail = newNode;
        newNode->setNext(newNode); // узел указывает на себя, так как это единственный элемент
        newNode->setPrev(newNode);
    }
    else {
        newNode->setNext(head);
        head->setPrev(newNode);
        tail->setNext(newNode);
        newNode->setPrev(tail);
        head = newNode;
    }
}

void CyclicDoublyLinkedList::print() {
    if (head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode1* current = head;
    do {
        std::cout << current->getValue() << " ";
        current = current->getNext();
    } 
    while(current != head);
    std::cout << std::endl;
}

void CyclicDoublyLinkedList::Find(int val) {
    if (head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode1* current = head;
    do {
        if (current->getValue() == val) {
            std::cout << "Значение " << val << " найдено в списке\n";
            std::cout << "Адрес узла: " << current << std::endl;
            return;
        }
        current = current->getNext();
    } 
    while (current != head);
    std::cout << "Значение " << val << " не найдено в списке\n";
}

void CyclicDoublyLinkedList::Del(int val) {
    if (head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode1* current = head;
    do {
        if (current->getValue() == val) {
            if (current == head && current == tail) { // единственный элемент
                head = tail = nullptr;
            } 
            else if (current == head) { // удаление головы
                head = head->getNext();
                head->setPrev(tail);
                tail->setNext(head);
            } 
            else if (current == tail) { // удаление хвоста
                tail = tail->getPrev();
                tail->setNext(head);
                head->setPrev(tail);
            } 
            else { // удаление из середины
                current->getPrev()->setNext(current->getNext());
                current->getNext()->setPrev(current->getPrev());
            }
            delete current;
            std::cout << "Значение " << val << " удалено из списка\n";
            return;
        }
        current = current->getNext();
    } 
    while (current != head);
    std::cout << "Значение " << val << " не найдено в списке\n";
}


void inputfromkeyboard_CyclicDoublyLinkedList(CyclicDoublyLinkedList& list) {
    int n, val;
    std::cout << "Введите количество элементов: ";
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cout << "Введите значение элемента " << i + 1 << ": ";
        while (!(std::cin >> val)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Неверный ввод! Введите число: ";
        }
        list.pushBack(val);
    }
}

void inputfromFile_CyclicDoublyLinkedList(CyclicDoublyLinkedList& list, const char* filename) {
    std::ifstream file(filename);
    if (!(file.is_open())) {
        std::cout << "Ошибка открытия файла\n";
        return;
    }
    int val;
    while (file >> val) {
        list.pushBack(val);
    }
    file.close();
    std::cout << "Данные успешно считаны из файла\n";
}

void inputfromRandom_CyclicDoublyLinkedList(CyclicDoublyLinkedList& list) {
    srand(time(nullptr));
    int n;
    std::cout << "Сколько чисел добавить? ";
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        int val = rand() % 100 + 1;
        list.pushBack(val);
    }
    std::cout << "Случайные числа добавлены в список\n";
}

void CDLl_AddDelFind(CyclicDoublyLinkedList& list) {
    int choice;
    do {
        std::cout << "Меню";
        std::cout << "\n1 - Добавить в конец\n2 - Добавить в начало\n3 - Удалить\n4 - Найти\n5 - Показать\n0 - Выход\nВыбор: ";
        while (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Неверный ввод! Введите число: ";
        }
        switch (choice) {
            case 1: {
                int val; 
                std::cout << "Введите значение: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.pushBack(val);
                break;
            }
            case 2: {
                int val; 
                std::cout << "Введите значение: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.pushFront(val);
                break;
            }
            case 3: {
                int val; 
                std::cout << "Введите значение для удаления: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.Del(val);
                break;
            }
            case 4: {
                int val; 
                std::cout << "Введите значение для поиска: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.Find(val);
                break;
            }
            case 5: list.print(); break;
            case 0: break;
            default: std::cout << "Неверный выбор\n";
        }
    } 
    while (choice != 0);
}


void listwork42(CyclicDoublyLinkedList& list) {
    if (!list.head) {
        std::cout << "Список пуст\n";
        return;
    }
    bool deleted;
    do {
        deleted = false;
        Pnode1* current = list.head;
        if (current->getNext() == current) {
            break;
        }
        do {
            Pnode1* next = current->getNext();
            if (current->getPrev()->getValue() == current->getNext()->getValue()) {
                Pnode1* prev = current->getPrev();
                Pnode1* nxt  = current->getNext();
                prev->setNext(nxt);
                nxt->setPrev(prev);
                if (current == list.head) {
                    list.head = nxt;
                }
                delete current;
                deleted = true;
                break;
            }
            current = next;
        } 
        while (current != list.head);
    } 
    while (deleted);
    if (list.head) {
        std::cout << "Результат:\n";
        list.print();
        Pnode1* last = list.head->getPrev();
        std::cout << "Последний элемент: " << last->getValue() << "\n";
        std::cout << "Адрес последнего элемента: " << last << "\n";
    } 
    else {
        std::cout << "Список пуст\n";
    }
}



void DoublyLinkedList::pushBack(int val) {
    Pnode2* newNode = new Pnode2(val);
    if (head == nullptr) {
        head = tail = newNode;
        head->setNext(nullptr);
        head->setPrev(nullptr);
    } 
    else {
        tail->setNext(newNode);
        newNode->setPrev(tail);
        tail = newNode;
        tail->setNext(nullptr);
    }
}
void DoublyLinkedList::pushFront(int val) {
    Pnode2* newNode = new Pnode2(val);
    if (head == nullptr) {
        head = tail = newNode;
        head->setNext(nullptr);
        head->setPrev(nullptr);
    }
    else {
        head->setPrev(newNode);
        newNode->setNext(head);
        head = newNode;
        head->setPrev(nullptr);
    }
}

void DoublyLinkedList::print() {
    if (head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode2* current = head;
    while (current != nullptr) {
        std::cout << current->getValue() << " ";
        current = current->getNext();
    }
    std::cout << std::endl;
}

void DoublyLinkedList::Find(int val) {
    if (head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode2* current = head;
    while (current != nullptr) {
        if (current->getValue() == val) {
            std::cout << "Значение " << val << " найдено в списке\n";
            std::cout << "Адрес узла: " << current << std::endl;
            return;
        }
        current = current->getNext();
    }
    std::cout << "Значение " << val << " не найдено в списке\n";
}


void DoublyLinkedList::Del(int val) {
    if (head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode2* current = head;
    while (current != nullptr) {
        if (current->getValue() == val) {
            if (current == head && current == tail) { // единственный элемент
                head = tail = nullptr;
            } 
            else if (current == head) { // удаление головы
                head = head->getNext();
                head->setPrev(nullptr);
            } 
            else if (current == tail) { // удаление хвоста
                tail = tail->getPrev();
                tail->setNext(nullptr);
            } 
            else { // удаление из середины
                current->getPrev()->setNext(current->getNext());
                current->getNext()->setPrev(current->getPrev());
            }
            delete current;
            std::cout << "Значение " << val << " удалено из списка\n";
            return;
        }
        current = current->getNext();
    }
    std::cout << "Значение " << val << " не найдено в списке\n";
}

void DLl_AddDelFind(DoublyLinkedList& list) {
    int choice;
    do {
        std::cout << "Меню";
        std::cout << "\n1 - Добавить в конец\n2 - Добавить в начало\n3 - Удалить\n4 - Найти\n5 - Показать\n0 - Выход\nВыбор: ";
        while (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Неверный ввод! Введите число: ";
        }
        switch (choice) {
            case 1: {
                int val; 
                std::cout << "Введите значение: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.pushBack(val);
                break;
            }
            case 2: {
                int val; 
                std::cout << "Введите значение: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.pushFront(val);
                break;
            }
            case 3: {
                int val; 
                std::cout << "Введите значение для удаления: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.Del(val);
                break;
            }
            case 4: {
                int val; 
                std::cout << "Введите значение для поиска: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.Find(val);
                break;
            }
            case 5: list.print(); break;
            case 0: break;
            default: std::cout << "Неверный выбор\n";
        }
    } 
    while (choice != 0);
}


void inputfromkeyboard_DoublyLinkedList(DoublyLinkedList& list) {
    int n, val;
    std::cout << "Введите количество элементов: ";
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cout << "Введите значение элемента " << i + 1 << ": ";
        while (!(std::cin >> val)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Неверный ввод! Введите число: ";
        }
        list.pushBack(val);
    }
        std::cout << "данные записаны в список" << std::endl;
}

void inputfromFile_DoublyLinkedList(DoublyLinkedList& list, const char* filename) {
    std::ifstream file(filename);
    if (!(file.is_open())) {
        std::cout << "Ошибка открытия файла\n";
        return;
    }
    int val;
    while (file >> val) {
        list.pushBack(val);
    }
    file.close();
    std::cout << "Данные успешно считаны из файла\n";
}

void inputfromRandom_DoublyLinkedList(DoublyLinkedList& list) {
    srand(time(nullptr));
    int n;
    std::cout << "Сколько чисел добавить? ";
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        int val = rand() % 100 + 1;
        list.pushBack(val);
    }
    std::cout << "Случайные числа добавлены в список\n";
}



void listwork63(DoublyLinkedList& list) {
    std::string filename;
    std::cout << "Введите имя файла: ";
    std::cin >> filename;
    std::ofstream out(filename);
    if (!(out.is_open())) {
        std::cout << "Ошибка открытия файла\n";
        return;
    }
    if (list.head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode2* current = list.tail;
    bool first = true;
    while (current != nullptr) {
        if (!first) out << " ";
        out << current->getValue();
        first = false;
        Pnode2* temp = current;
        current = current->getPrev();
        delete temp;
    }
    list.head = list.tail = nullptr;
    out.close();
    std::cout << "Задание выполнено. Данные записаны в файл " << filename << std::endl;
}


void CyclicLinkedList::pushBack(int val) {
    Pnode3* newNode = new Pnode3(val);
    if (head == nullptr) {
        head = newNode;
        newNode->setNext(newNode); // узел указывает на себя, так как это единственный элемент
    }
    else {
        Pnode3* tail = head;
        while (tail->getNext() != head) {
            tail = tail->getNext();
        }
        tail->setNext(newNode);
        newNode->setNext(head);
    }
}

void CyclicLinkedList::print() {
    if (head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode3* current = head;
    std::cout << "Элементы циклического списка: ";
    do {
        std::cout << current->getValue() << " ";
        current = current->getNext();
    } 
    while(current != head);
    std::cout << std::endl;
}

void CyclicLinkedList::Find(int val) {
    if (head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode3* current = head;
    do {
        if (current->getValue() == val) {
            std::cout << "Значение " << val << " найдено в списке\n";
            std::cout << "Адрес узла: " << current << std::endl;
            return;
        }
        current = current->getNext();
    } 
    while (current != head);
    std::cout << "Значение " << val << " не найдено в списке\n";
}

void CyclicLinkedList::Del(int val) {
    if (head == nullptr) {
        std::cout << "Список пуст\n";
        return;
    }
    Pnode3* current = head;
    Pnode3* prev = nullptr;
    do {
        if (current->getValue() == val) {
            if (current == head && current->getNext() == head) { // единственный элемент
                head = nullptr;
            } 
            else if (current == head) { // удаление головы
                Pnode3* tail = head;
                while (tail->getNext() != head) {
                    tail = tail->getNext();
                }
                head = head->getNext();
                tail->setNext(head);
            } 
            else { // удаление из середины или хвоста
                prev->setNext(current->getNext());
            }
            delete current;
            std::cout << "Значение " << val << " удалено из списка\n";
            return;
        }
        prev = current;
        current = current->getNext();
    } 
    while (current != head);
    std::cout << "Значение " << val << " не найдено в списке\n";
}

void inputfromkeyboard_CyclicLinkedList(CyclicLinkedList& list) {
    int n, val;
    std::cout << "Введите количество элементов: ";
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cout << "Введите значение элемента " << i + 1 << ": ";
        while (!(std::cin >> val)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Неверный ввод! Введите число: ";
        }
        list.pushBack(val);
    }
    std::cout << "данные записаны в список" << std::endl;
}

void inputfromFile_CyclicLinkedList(CyclicLinkedList& list, const char* filename) {
    std::ifstream file(filename);
    if (!(file.is_open())) {
        std::cout << "Ошибка открытия файла\n";
        return;
    }
    int val;
    while (file >> val) {
        list.pushBack(val);
    }
    file.close();
    std::cout << "Данные успешно считаны из файла\n";
}

void inputfromRandom_CyclicLinkedList(CyclicLinkedList& list) {
    srand(time(nullptr));
    int n;
    std::cout << "Сколько чисел добавить? ";
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        int val = rand() % 100 + 1;
        list.pushBack(val);
    }
    std::cout << "Случайные числа добавлены в список\n";
}

void CLl_AddDelFind(CyclicLinkedList& list) {
    int choice;
    do {
        std::cout << "Меню";
        std::cout << "\n1 - Добавить\n2 - Удалить\n3 - Найти\n4 - Показать\n0 - Выход\nВыбор: ";
        while (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Неверный ввод! Введите число: ";
        }
        switch (choice) {
            case 1: {
                int val; 
                std::cout << "Введите значение: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.pushBack(val);
                break;
            }
            case 2: {
                int val; 
                std::cout << "Введите значение для удаления: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.Del(val);
                break;
            }
            case 3: {
                int val; 
                std::cout << "Введите значение для поиска: "; 
                while (!(std::cin >> val)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Неверный ввод! Введите число: ";
                }
                list.Find(val);
                break;
            }
            case 4: list.print(); break;
            case 0: break;
            default: std::cout << "Неверный выбор\n";
        }
    } 
    while (choice != 0);
}



void listwork67(CyclicLinkedList& list) {
    std::string filename;
    std::cout << "Введите имя файла: ";
    std::cin >> filename;
    std::ofstream out(filename);
    if (!(out.is_open())) {
        std::cout << "Ошибка открытия файла\n";
        return;
    }
    if (list.head == nullptr) {
        std::cout << "Список пуст\n";
        out.close();
        return;
    }
    while (list.head != nullptr) {
        Pnode3* current = list.head;
        do {
            out << current->getValue() << " ";
            if (current->getNext() == current) { // единственный элемент
                list.head = nullptr;
                delete current;
                break;
            }
            else {
                Pnode3* temp = current;
                current = current->getNext();
                if (current->getNext() == current) { // удаление последнего элемента
                    delete temp;
                    list.head = nullptr;
                    delete current;
                    break;
                }
                else {
                    Pnode3* prev = list.head;
                    while (prev->getNext() != temp) {
                        prev = prev->getNext();
                    }
                    prev->setNext(current);
                    if (temp == list.head) {
                        list.head = current;
                    }
                    delete temp;
                    current = current->getNext();
                }
            }
        }
        while (current->getNext() != list.head);
    }
    out << "\n";
    out.close();
    std::cout << "Данные успешно записаны в файл " << filename << std::endl;
}



void listwork46(DoublyLinkedList& list) {
    if (list.head == nullptr) {
        Pnode2* newNode = new Pnode2(0);
        list.head = list.tail = newNode;
        list.head->setNext(newNode);
        list.head->setPrev(newNode);
        std::cout << "Список был пуст, добавлен элемент 0\n";
        return;
    }
    Pnode2* current = list.tail;
    Pnode2* newNode = new Pnode2(0);
    list.tail->setNext(newNode);
    newNode->setPrev(list.tail);
    list.tail = newNode;
    list.tail->setNext(list.head);
    list.head->setPrev(list.tail);
    std:: cout << list.tail->getValue() << " барьерный элемент\n";
    std::cout << "Адрес барьерного элемента: " << list.tail << std::endl;
    std::cout << list.tail->getNext()->getValue() << " первый элемент после барьерного\n";
    std::cout << list.tail->getPrev()->getValue() << " первый элемент до барьерного\n";
    std:: cout << "Новый список\n";
    Pnode2* current1 = list.head;
    while (current1 != list.tail) {
        std::cout << current1->getValue() << " ";
        current1 = current1->getNext();
    }
    std::cout << list.tail->getValue() << " ";
    std::cout << std::endl;
}
