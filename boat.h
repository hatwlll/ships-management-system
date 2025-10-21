#ifndef BOAT_H  // Защита от повторного включения файла
#define BOAT_H

#include "base.h"   // Подключаем базовый класс
#include <string>   // Для работы со строками

// Класс Катер - наследуется от базового класса Base
class Boat : public Base {
private:
    // Приватные поля - внутренние данные катера
    std::string purpose;       // Назначение катера (рыболовный, спасательный, etc)
    std::string hullMaterial;  // Материал корпуса (дерево, алюминий, пластик)
    std::string performance;   // Ходовые качества (отличные, хорошие, etc)
    double speed;              // Скорость в узлах
    int maxPeople;             // Максимальное количество людей на борту

public:
    // Конструкторы и деструктор
    Boat();  // Конструктор по умолчанию
    Boat(const std::string& purp, const std::string& material, 
         const std::string& perf, double spd, int maxPpl);  // Конструктор с параметрами
    Boat(const Boat& other);  // Конструктор копирования
    ~Boat();  // Деструктор

    // Виртуальные методы из Base - должны быть реализованы
    void display() const override;  // Показать информацию о катере
    void edit() override;           // Редактировать данные катера
    std::string getType() const override;  // Вернуть тип "Boat"

    // Методы для установки значений (set методы)
    void setPurpose(const std::string& purp);          // Установить назначение
    void setHullMaterial(const std::string& material); // Установить материал корпуса
    void setPerformance(const std::string& perf);      // Установить ходовые качества
    void setSpeed(double spd);                         // Установить скорость
    void setMaxPeople(int maxPpl);                     // Установить макс. количество людей

    // Методы для получения значений (get методы)
    std::string getPurpose() const;       // Получить назначение
    std::string getHullMaterial() const;  // Получить материал корпуса
    std::string getPerformance() const;   // Получить ходовые качества
    double getSpeed() const;              // Получить скорость
    int getMaxPeople() const;             // Получить макс. количество людей

    // Оператор присваивания
    Boat& operator=(const Boat& other);
};

#endif // BOAT_H