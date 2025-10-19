#include "submarine.h"
#include <iostream>
#include <limits>
#include <stdexcept>

Submarine::Submarine() : Base("Submarine"), length(0), width(0), crew(0), 
                        maxUnderwaterTime(0), maxUnderwaterSpeed(0), weapon("Unknown") {
    std::cout << "Submarine default constructor called" << std::endl;
}

Submarine::Submarine(double len, double wid, int cr, double maxTime, 
                    double maxSpeed, const std::string& wpn) 
    : Base("Submarine"), length(len), width(wid), crew(cr), 
      maxUnderwaterTime(maxTime), maxUnderwaterSpeed(maxSpeed), weapon(wpn) {
    std::cout << "Submarine parameterized constructor called" << std::endl;
}

Submarine::Submarine(const Submarine& other) 
    : Base(other), length(other.length), width(other.width), crew(other.crew),
      maxUnderwaterTime(other.maxUnderwaterTime), 
      maxUnderwaterSpeed(other.maxUnderwaterSpeed), weapon(other.weapon) {
    std::cout << "Submarine copy constructor called" << std::endl;
}

Submarine::~Submarine() {
    std::cout << "Submarine destructor called" << std::endl;
}

void Submarine::display() const {
    std::cout << "=== Submarine ===" << std::endl;
    std::cout << "Length: " << length << " meters" << std::endl;
    std::cout << "Width: " << width << " meters" << std::endl;
    std::cout << "Crew: " << crew << " people" << std::endl;
    std::cout << "Max underwater time: " << maxUnderwaterTime << " hours" << std::endl;
    std::cout << "Max underwater speed: " << maxUnderwaterSpeed << " knots" << std::endl;
    std::cout << "Weapon: " << weapon << std::endl;
}

void Submarine::edit() {
    std::cout << "Editing Submarine:" << std::endl;
    
    std::cout << "Enter length (meters): ";
    std::cin >> length;
    if (length <= 0) throw std::invalid_argument("Length must be positive");
    
    std::cout << "Enter width (meters): ";
    std::cin >> width;
    if (width <= 0) throw std::invalid_argument("Width must be positive");
    
    std::cout << "Enter crew size: ";
    std::cin >> crew;
    if (crew <= 0) throw std::invalid_argument("Crew size must be positive");
    
    std::cout << "Enter max underwater time (hours): ";
    std::cin >> maxUnderwaterTime;
    if (maxUnderwaterTime <= 0) throw std::invalid_argument("Max underwater time must be positive");
    
    std::cout << "Enter max underwater speed (knots): ";
    std::cin >> maxUnderwaterSpeed;
    if (maxUnderwaterSpeed <= 0) throw std::invalid_argument("Max underwater speed must be positive");
    
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Enter weapon: ";
    std::getline(std::cin, weapon);
}

std::string Submarine::getType() const {
    return "Submarine";
}

// Set методы
void Submarine::setLength(double len) {
    if (len <= 0) throw std::invalid_argument("Length must be positive");
    length = len;
}

void Submarine::setWidth(double wid) {
    if (wid <= 0) throw std::invalid_argument("Width must be positive");
    width = wid;
}

void Submarine::setCrew(int cr) {
    if (cr <= 0) throw std::invalid_argument("Crew size must be positive");
    crew = cr;
}

void Submarine::setMaxUnderwaterTime(double maxTime) {
    if (maxTime <= 0) throw std::invalid_argument("Max underwater time must be positive");
    maxUnderwaterTime = maxTime;
}

void Submarine::setMaxUnderwaterSpeed(double maxSpeed) {
    if (maxSpeed <= 0) throw std::invalid_argument("Max underwater speed must be positive");
    maxUnderwaterSpeed = maxSpeed;
}

void Submarine::setWeapon(const std::string& wpn) {
    weapon = wpn;
}

// Get методы
double Submarine::getLength() const { return length; }
double Submarine::getWidth() const { return width; }
int Submarine::getCrew() const { return crew; }
double Submarine::getMaxUnderwaterTime() const { return maxUnderwaterTime; }
double Submarine::getMaxUnderwaterSpeed() const { return maxUnderwaterSpeed; }
std::string Submarine::getWeapon() const { return weapon; }

Submarine& Submarine::operator=(const Submarine& other) {
    if (this != &other) {
        Base::operator=(other);
        length = other.length;
        width = other.width;
        crew = other.crew;
        maxUnderwaterTime = other.maxUnderwaterTime;
        maxUnderwaterSpeed = other.maxUnderwaterSpeed;
        weapon = other.weapon;
    }
    return *this;
}
