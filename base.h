#ifndef BASE_H
#define BASE_H

#include <iostream>
#include <string>

class Base {
protected:
    std::string type;

public:
    Base();
    Base(const std::string& type);
    Base(const Base& other);
    virtual ~Base();

    virtual void display() const = 0;
    virtual void edit() = 0;
    virtual std::string getType() const = 0;
    
    void setType(const std::string& type);
    std::string getBaseType() const;

    Base& operator=(const Base& other);
};

#endif