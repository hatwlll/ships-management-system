#ifndef KEEPER_H
#define KEEPER_H

#include "base.h"  // Базовый класс для всех кораблей
#include "submarine.h"  // Подводная лодка
#include "sailboat.h"   // Парусник
#include "boat.h"       // Катер
#include <fstream>      // Для работы с файлами
#include <string>       // Для строк

// Класс Keeper - контейнер для хранения и управления кораблями
class Keeper {
private:
    Base** data;        // Динамический массив указателей на корабли
    int size;           // Текущее количество кораблей
    int capacity;       // Вместимость массива

    // Приватные вспомогательные методы
    void resize();      // Увеличить вместимость массива при необходимости
    void clear();       // Очистить всю память

public:
    // Конструкторы и деструктор
    Keeper();           // Конструктор по умолчанию
    Keeper(int cap);    // Конструктор с заданной вместимостью
    Keeper(const Keeper& other);  // Конструктор копирования
    ~Keeper();          // Деструктор

    // Основные методы управления кораблями
    void add(Base* item);           // Добавить корабль
    void remove(int index);         // Удалить корабль по индексу
    void displayAll() const;        // Показать все корабли
    void edit(int index);           // Редактировать корабль по индексу

    // Работа с файлами
    void saveToFile(const std::string& filename) const;  // Сохранить в файл
    void loadFromFile(const std::string& filename);      // Загрузить из файла

    // Вспомогательные методы
    int getSize() const;            // Получить количество кораблей
    Base* get(int index) const;     // Получить корабль по индексу

    // Перегрузка операторов
    Keeper& operator=(const Keeper& other);  // Оператор присваивания
    Base* operator[](int index) const;       // Оператор доступа по индексу
};

#endif // KEEPER_H