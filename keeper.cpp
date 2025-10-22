#include "keeper.h"
#include <iostream>
#include <fstream>
#include <stdexcept>

// Конструктор по умолчанию
Keeper::Keeper() : size(0), capacity(10) {
    data = new Base*[capacity];  // Выделяем память под массив указателей
    std::cout << "Keeper default constructor called" << std::endl;
}

// Деструктор
Keeper::~Keeper() {
    clear();  // Очищаем всю память
    delete[] data;  // Удаляем массив указателей
    std::cout << "Keeper destructor called" << std::endl;
}

// Добавить корабль в коллекцию
void Keeper::add(Base* item) {
    if (size >= capacity) {
        resize();  // Увеличиваем массив если нужно
    }
    data[size++] = item;  // Добавляем корабль и увеличиваем счетчик
}

// Показать все корабли
void Keeper::displayAll() const {
    if (size == 0) {
        std::cout << "No ships in the collection." << std::endl;
        return;
    }
    for (int i = 0; i < size; ++i) {
        std::cout << "[" << i << "] ";
        data[i]->display();  // Вызываем виртуальный метод display()
        std::cout << std::endl;
    }
}

// Увеличить вместимость массива
void Keeper::resize() {
    capacity *= 2;  // Удваиваем вместимость
    Base** newData = new Base*[capacity];  // Создаем новый массив
    for (int i = 0; i < size; ++i) {
        newData[i] = data[i];  // Копируем указатели
    }
    delete[] data;   // Удаляем старый массив
    data = newData;  // Заменяем на новый
}