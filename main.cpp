#include <iostream>
#include "h.h"
#include <string>
#include <fstream>
#include <vector>
#include <limits>
#include <iomanip>
#include <algorithm>
#ifdef _WIN64
#include <windows.h>
#endif
int main() {
    using namespace std;
    #ifdef _WIN64
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    #endif
    int choice;
    do {
        cout << "\n=== Выберите Задание ===" << endl;
        cout << "1. ListWork42" << endl;
        cout << "2. ListWork63" << endl;
        cout << "3. ListWork67" << endl;
        cout << "4. ListWork46" << endl;
        cout << "0. Выход" << endl;
        cout << "Выберите: ";
        while (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Неверный ввод! Введите число: ";
        }
        switch (choice) {
        case 1: {
            cout << "\n=== Задание ListWork42 ===" << endl;
            CyclicDoublyLinkedList list;
            int choice1;
            do {
                cout << "\n=== Выберите Способ заполнения двусвязного циклического списка===" << endl;
                cout << "1. С клавиатуры" << endl;
                cout << "2. Рандомно" << endl;
                cout << "3. С файла" << endl;
                cout << "4. Действия со списком" << endl;
                cout << "5. Решение задания" << endl;
                cout << "0. Назад" << endl;
                cout << "Выберите: ";
                while (!(cin >> choice1)) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Неверный ввод! Введите число: ";
                }
                switch (choice1) {
                case 1: {
                    inputfromkeyboard_CyclicDoublyLinkedList(list);
                    break;
                }
                case 2:
                    inputfromRandom_CyclicDoublyLinkedList(list);
                    break;
                case 3:
                    char filename[100];
                    cout << "Введите имя файла из которого хотите считать данные: ";
                    cin >> filename;
                    inputfromFile_CyclicDoublyLinkedList(list, filename);
                    break;
                case 4:
                    CDLl_AddDelFind(list);
                    break;
                case 5:
                    listwork42(list);
                    break;
                case 0:
                    cout << "Возврат\n";
                    break;
                default:
                    cout << "Неверный ввод\n";
                    break;
                }
            } 
            while (choice1 != 0);
            break;
        }
        case 2: {
            cout << "\n=== Задание ListWork63 ===" << endl;
            DoublyLinkedList list;
            int choice1;
            do {
                cout << "\n=== Выберите Способ заполнения двусвязного списка===" << endl;
                cout << "1. С клавиатуры" << endl;
                cout << "2. Рандомно" << endl;
                cout << "3. С файла" << endl;
                cout << "4. Действия со списком" << endl;
                cout << "5. Решение задания" << endl;
                cout << "0. Назад" << endl;
                cout << "Выберите: ";
                while (!(cin >> choice1)) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Неверный ввод! Введите число: ";
                }
                switch (choice1) {
                case 1: {
                    inputfromkeyboard_DoublyLinkedList(list);
                    break;
                }
                case 2:
                    inputfromRandom_DoublyLinkedList(list);
                    break;
                case 3:
                    char filename[100];
                    cout << "Введите имя файла из которого хотите считать данные: ";
                    cin >> filename;
                    inputfromFile_DoublyLinkedList(list, filename);
                    break;
                case 4:
                    DLl_AddDelFind(list);
                    break;
                case 5:
                    listwork63(list);
                    break;
                case 0:
                    cout << "Возврат\n";
                    break;
                default:
                    cout << "Неверный ввод\n";
                    break;
                }
            } 
            while (choice1 != 0);
            break;
        }
        case 3: {
            cout << "\n=== Задание ListWork67 ===" << endl;
            CyclicLinkedList list;
            int choice1;
            do {
                cout << "\n=== Выберите Способ заполнения циклического односвязного списка===" << endl;
                cout << "1. С клавиатуры" << endl;
                cout << "2. Рандомно" << endl;
                cout << "3. С файла" << endl;
                cout << "4. Действия со списком" << endl;
                cout << "5. Решение задания" << endl;
                cout << "0. Назад" << endl;
                cout << "Выберите: ";
                while (!(cin >> choice1)) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Неверный ввод! Введите число: ";
                }
                switch (choice1) {
                case 1: {
                    inputfromkeyboard_CyclicLinkedList(list);
                    break;
                }
                case 2:
                    inputfromRandom_CyclicLinkedList(list);
                    break;
                case 3:
                    char filename[100];
                    cout << "Введите имя файла из которого хотите считать данные: ";
                    cin >> filename;
                    inputfromFile_CyclicLinkedList(list, filename);
                    break;
                case 4:
                    CLl_AddDelFind(list);
                    break;
                case 5:
                    listwork67(list);
                    break;
                case 0:
                    cout << "Возврат\n";
                    break;
                default:
                    cout << "Неверный ввод\n";
                    break;
                }
            } 
            while (choice1 != 0);
            break;
        }
        case 4: {
            cout << "\n=== Задание ListWork46 ===" << endl;
            DoublyLinkedList list;
            int choice1;
            do {
                cout << "\n=== Выберите Способ заполнения двусвязного списка===" << endl;
                cout << "1. С клавиатуры" << endl;
                cout << "2. Рандомно" << endl;
                cout << "3. С файла" << endl;
                cout << "4. Действия со списком" << endl;
                cout << "5. Решение задания" << endl;
                cout << "0. Назад" << endl;
                cout << "Выберите: ";
                while (!(cin >> choice1)) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Неверный ввод! Введите число: ";
                }
                switch (choice1) {
                case 1: {
                    inputfromkeyboard_DoublyLinkedList(list);
                    break;
                }
                case 2:
                    inputfromRandom_DoublyLinkedList(list);
                    break;
                case 3:
                    char filename[100];
                    cout << "Введите имя файла из которого хотите считать данные: ";
                    cin >> filename;
                    inputfromFile_DoublyLinkedList(list, filename);
                    break;
                case 4:
                    DLl_AddDelFind(list);
                    break;
                case 5:
                    listwork46(list);
                    break;
                case 0:
                    cout << "Возврат\n";
                    break;
                default:
                    cout << "Неверный ввод\n";
                    break;
                }
            } 
            while (choice1 != 0);
            break;
        }
        default: {
            cout << "Неверный выбор\n";
            break;
        }
        }

    } 
    while (choice != 0);
    return 0;
}
