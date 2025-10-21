#include "boat.h"    // Подключаем заголовочный файл
#include <iostream>  // Для ввода-вывода
#include <limits>    // Для numeric_limits
#include <stdexcept> // Для исключений

// Конструктор по умолчанию - создает катер с базовыми значениями
Boat::Boat() : Base("Boat"), purpose("Unknown"), hullMaterial("Unknown"), 
               performance("Unknown"), speed(0), maxPeople(0) {
    std::cout << "Boat default constructor called" << std::endl;
}

// Конструктор с параметрами - создает катер с заданными значениями
Boat::Boat(const std::string& purp, const std::string& material, 
           const std::string& perf, double spd, int maxPpl) 
    : Base("Boat"), purpose(purp), hullMaterial(material), performance(perf),
      speed(spd), maxPeople(maxPpl) {
    std::cout << "Boat parameterized constructor called" << std::endl;
}

// Конструктор копирования - создает копию существующего катера
Boat::Boat(const Boat& other) 
    : Base(other), purpose(other.purpose), hullMaterial(other.hullMaterial),
      performance(other.performance), speed(other.speed), maxPeople(other.maxPeople) {
    std::cout << "Boat copy constructor called" << std::endl;
}

// Деструктор - вызывается при удалении катера
Boat::~Boat() {
    std::cout << "Boat destructor called" << std::endl;
}

// Показать всю информацию о катере в консоли
void Boat::display() const {
    std::cout << "=== Boat ===" << std::endl;
    std::cout << "Purpose: " << purpose << std::endl;
    std::cout << "Hull material: " << hullMaterial << std::endl;
    std::cout << "Performance: " << performance << std::endl;
    std::cout << "Speed: " << speed << " knots" << std::endl;
    std::cout << "Max people: " << maxPeople << std::endl;
}

// Редактировать данные катера через пользовательский ввод
void Boat::edit() {
    std::cout << "Editing Boat:" << std::endl;
    
    // Очищаем буфер ввода перед чтением строк
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    
    // Ввод назначения катера
    std::cout << "Enter boat purpose (fishing, rescue, etc): ";
    std::getline(std::cin, purpose);
    
    // Ввод материала корпуса
    std::cout << "Enter hull material (wood, aluminum, etc): ";
    std::getline(std::cin, hullMaterial);
    
    // Ввод ходовых качеств
    std::cout << "Enter performance (excellent, good, etc): ";
    std::getline(std::cin, performance);
    
    // Ввод скорости с проверкой
    std::cout << "Enter speed (knots): ";
    std::cin >> speed;
    if (speed <= 0) throw std::invalid_argument("Speed must be positive");
    
    // Ввод максимального количества людей с проверкой
    std::cout << "Enter max people capacity: ";
    std::cin >> maxPeople;
    if (maxPeople <= 0) throw std::invalid_argument("Max people must be positive");
}

// Вернуть строку с типом объекта
std::string Boat::getType() const {
    return "Boat";
}

// SET методы - для установки значений

void Boat::setPurpose(const std::string& purp) {
    purpose = purp;
}

void Boat::setHullMaterial(const std::string& material) {
    hullMaterial = material;
}

void Boat::setPerformance(const std::string& perf) {
    performance = perf;
}

void Boat::setSpeed(double spd) {
    if (spd <= 0) throw std::invalid_argument("Speed must be positive");
    speed = spd;
}

void Boat::setMaxPeople(int maxPpl) {
    if (maxPpl <= 0) throw std::invalid_argument("Max people must be positive");
    maxPeople = maxPpl;
}

// GET методы - для получения значений

std::string Boat::getPurpose() const { return purpose; }
std::string Boat::getHullMaterial() const { return hullMaterial; }
std::string Boat::getPerformance() const { return performance; }
double Boat::getSpeed() const { return speed; }
int Boat::getMaxPeople() const { return maxPeople; }

// Оператор присваивания - копирует данные из другого катера
Boat& Boat::operator=(const Boat& other) {
    // Проверяем что не присваиваем объект самому себе
    if (this != &other) {
        Base::operator=(other);  // Копируем базовую часть
        purpose = other.purpose;
        hullMaterial = other.hullMaterial;
        performance = other.performance;
        speed = other.speed;
        maxPeople = other.maxPeople;
    }
    return *this;  // Возвращаем текущий объект
}