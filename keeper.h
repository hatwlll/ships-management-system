#ifndef KEEPER_H
#define KEEPER_H

#include "base.h"
#include "submarine.h"
#include "sailboat.h" 
#include "boat.h"
#include <fstream>
#include <string>

class Keeper {
private:
    Base** data;
    int size;
    int capacity;

    void resize();
    void clear();

public:
    Keeper();
    Keeper(int cap);
    Keeper(const Keeper& other);
    ~Keeper();

    void add(Base* item);
    void remove(int index);
    void displayAll() const;
    void edit(int index);

    // ФАЙЛОВЫЕ ОПЕРАЦИИ - сохранить и загрузить данные
    void saveToFile(const std::string& filename) const;
    void loadFromFile(const std::string& filename);

    int getSize() const;
    Base* get(int index) const;

    Keeper& operator=(const Keeper& other);
    Base* operator[](int index) const;
};

#endif