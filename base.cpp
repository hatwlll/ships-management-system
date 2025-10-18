#include "base.h"

Base::Base() : type("Unknown") {
    std::cout << "Base default constructor called" << std::endl;
}

Base::Base(const std::string& type) : type(type) {
    std::cout << "Base parameterized constructor called for type: " << type << std::endl;
}

Base::Base(const Base& other) : type(other.type) {
    std::cout << "Base copy constructor called" << std::endl;
}

Base::~Base() {
    std::cout << "Base destructor called for type: " << type << std::endl;
}

void Base::setType(const std::string& type) {
    this->type = type;
}

std::string Base::getBaseType() const {
    return type;
}

Base& Base::operator=(const Base& other) {
    if (this != &other) {
        type = other.type;
    }
    return *this;
}