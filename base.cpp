#include "base.h"  // Подключаем заголовочный файл с объявлением класса Base

// Конструктор по умолчанию - вызывается когда создаем объект без параметров
Base::Base() : type("Unknown") {
    std::cout << "Base default constructor called" << std::endl;  // Сообщаем что конструктор вызван
}

// Конструктор с параметрами - вызывается когда передаем тип корабля
Base::Base(const std::string& type) : type(type) {
    std::cout << "Base parameterized constructor called for type: " << type << std::endl;
}

// Конструктор копирования - вызывается когда создаем копию существующего объекта
Base::Base(const Base& other) : type(other.type) {
    std::cout << "Base copy constructor called" << std::endl;
}

// Деструктор - вызывается когда объект уничтожается
Base::~Base() {
    std::cout << "Base destructor called for type: " << type << std::endl;
}

// Метод для установки типа корабля
void Base::setType(const std::string& type) {
    this->type = type;  // this-> указывает на текущий объект, чтобы отличить параметр от поля класса
}

// Метод для получения типа корабля
std::string Base::getBaseType() const {
    return type;  // Просто возвращаем значение поля type
}

// Оператор присваивания - вызывается когда один объект присваиваем другому
Base& Base::operator=(const Base& other) {
    // Проверяем что не пытаемся присвоить объект самому себе
    if (this != &other) {
        type = other.type;  // Копируем тип из другого объекта
    }
    return *this;  // Возвращаем ссылку на текущий объект
}