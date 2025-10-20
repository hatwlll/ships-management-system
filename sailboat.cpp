#include "sailboat.h"  // Подключаем заголовочный файл
#include <iostream>    // Для ввода-вывода
#include <limits>      // Для numeric_limits
#include <stdexcept>   // Для исключений

// Конструктор по умолчанию - создает парусник с базовыми значениями
Sailboat::Sailboat() : Base("Sailboat"), sailboatType("Unknown"), name("Unknown"), 
                      isMilitary(false), hullLength(0), speed(0), crew(0) {
    std::cout << "Sailboat default constructor called" << std::endl;
}

// Конструктор с параметрами - создает парусник с заданными значениями
Sailboat::Sailboat(const std::string& type, const std::string& nm, bool military, 
                  double hullLen, double spd, int cr) 
    : Base("Sailboat"), sailboatType(type), name(nm), isMilitary(military),
      hullLength(hullLen), speed(spd), crew(cr) {
    std::cout << "Sailboat parameterized constructor called" << std::endl;
}

// Конструктор копирования - создает копию существующего парусника
Sailboat::Sailboat(const Sailboat& other) 
    : Base(other), sailboatType(other.sailboatType), name(other.name),
      isMilitary(other.isMilitary), hullLength(other.hullLength),
      speed(other.speed), crew(other.crew) {
    std::cout << "Sailboat copy constructor called" << std::endl;
}

// Деструктор - вызывается при удалении парусника
Sailboat::~Sailboat() {
    std::cout << "Sailboat destructor called" << std::endl;
}

// Показать всю информацию о паруснике в консоли
void Sailboat::display() const {
    std::cout << "=== Sailboat ===" << std::endl;
    std::cout << "Type: " << sailboatType << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Military: " << (isMilitary ? "Yes" : "No") << std::endl;
    std::cout << "Hull length: " << hullLength << " meters" << std::endl;
    std::cout << "Speed: " << speed << " knots" << std::endl;
    std::cout << "Crew: " << crew << " people" << std::endl;
}

// Редактировать данные парусника через пользовательский ввод
void Sailboat::edit() {
    std::cout << "Editing Sailboat:" << std::endl;
    
    // Очищаем буфер ввода перед чтением строк
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    
    // Ввод типа парусника
    std::cout << "Enter sailboat type (Schooner, Brig, etc): ";
    std::getline(std::cin, sailboatType);
    
    // Ввод названия парусника
    std::cout << "Enter sailboat name: ";
    std::getline(std::cin, name);
    
    // Ввод типа (военный/мирный)
    std::cout << "Is military? (1 for Yes, 0 for No): ";
    std::cin >> isMilitary;
    
    // Ввод длины корпуса с проверкой
    std::cout << "Enter hull length (meters): ";
    std::cin >> hullLength;
    if (hullLength <= 0) throw std::invalid_argument("Hull length must be positive");
    
    // Ввод скорости с проверкой
    std::cout << "Enter speed (knots): ";
    std::cin >> speed;
    if (speed <= 0) throw std::invalid_argument("Speed must be positive");
    
    // Ввод количества экипажа с проверкой
    std::cout << "Enter crew size: ";
    std::cin >> crew;
    if (crew <= 0) throw std::invalid_argument("Crew size must be positive");
}

// Вернуть строку с типом объекта
std::string Sailboat::getType() const {
    return "Sailboat";
}

// SET методы - для установки значений с проверками

void Sailboat::setSailboatType(const std::string& type) {
    sailboatType = type;
}

void Sailboat::setName(const std::string& nm) {
    name = nm;
}

void Sailboat::setIsMilitary(bool military) {
    isMilitary = military;
}

void Sailboat::setHullLength(double hullLen) {
    if (hullLen <= 0) throw std::invalid_argument("Hull length must be positive");
    hullLength = hullLen;
}

void Sailboat::setSpeed(double spd) {
    if (spd <= 0) throw std::invalid_argument("Speed must be positive");
    speed = spd;
}

void Sailboat::setCrew(int cr) {
    if (cr <= 0) throw std::invalid_argument("Crew size must be positive");
    crew = cr;
}

// GET методы - для получения значений

std::string Sailboat::getSailboatType() const { return sailboatType; }
std::string Sailboat::getName() const { return name; }
bool Sailboat::getIsMilitary() const { return isMilitary; }
double Sailboat::getHullLength() const { return hullLength; }
double Sailboat::getSpeed() const { return speed; }
int Sailboat::getCrew() const { return crew; }

// Оператор присваивания - копирует данные из другого парусника
Sailboat& Sailboat::operator=(const Sailboat& other) {
    // Проверяем что не присваиваем объект самому себе
    if (this != &other) {
        Base::operator=(other);  // Копируем базовую часть
        sailboatType = other.sailboatType;
        name = other.name;
        isMilitary = other.isMilitary;
        hullLength = other.hullLength;
        speed = other.speed;
        crew = other.crew;
    }
    return *this;  // Возвращаем текущий объект
}