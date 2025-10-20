#ifndef SAILBOAT_H  // Защита от повторного включения файла
#define SAILBOAT_H

#include "base.h"   // Подключаем базовый класс
#include <string>   // Для работы со строками

// Класс Парусник - наследуется от базового класса Base
class Sailboat : public Base {
private:
    // Приватные поля - внутренние данные парусника
    std::string sailboatType;  // Тип парусника (шхуна, бриг, etc)
    std::string name;          // Название парусника
    bool isMilitary;           // true - военный, false - мирный
    double hullLength;         // Длина корпуса в метрах
    double speed;              // Скорость в узлах
    int crew;                  // Количество членов экипажа

public:
    // Конструкторы и деструктор
    Sailboat();  // Конструктор по умолчанию
    Sailboat(const std::string& type, const std::string& nm, bool military, 
            double hullLen, double spd, int cr);  // Конструктор с параметрами
    Sailboat(const Sailboat& other);  // Конструктор копирования
    ~Sailboat();  // Деструктор

    // Виртуальные методы из Base - должны быть реализованы
    void display() const override;  // Показать информацию о паруснике
    void edit() override;           // Редактировать данные парусника
    std::string getType() const override;  // Вернуть тип "Sailboat"

    // Методы для установки значений (set методы)
    void setSailboatType(const std::string& type);  // Установить тип парусника
    void setName(const std::string& nm);            // Установить название
    void setIsMilitary(bool military);              // Установить военный/мирный
    void setHullLength(double hullLen);             // Установить длину корпуса
    void setSpeed(double spd);                      // Установить скорость
    void setCrew(int cr);                           // Установить количество экипажа

    // Методы для получения значений (get методы)
    std::string getSailboatType() const;  // Получить тип парусника
    std::string getName() const;          // Получить название
    bool getIsMilitary() const;           // Получить военный/мирный
    double getHullLength() const;         // Получить длину корпуса
    double getSpeed() const;              // Получить скорость
    int getCrew() const;                  // Получить количество экипажа

    // Оператор присваивания
    Sailboat& operator=(const Sailboat& other);
};

#endif // SAILBOAT_H