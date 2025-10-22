#include "keeper.h"
#include <iostream>
#include <fstream>
#include <stdexcept>

// ... предыдущий код конструкторов и базовых методов ...

// Сохранить все корабли в файл
void Keeper::saveToFile(const std::string& filename) const {
    // Открываем файл для записи в бинарном режиме
    std::ofstream file(filename, std::ios::binary);
    if (!file.is_open()) {
        throw std::runtime_error("Cannot open file for writing: " + filename);
    }

    // Записываем количество кораблей
    file.write(reinterpret_cast<const char*>(&size), sizeof(size));

    // Записываем каждый корабль
    for (int i = 0; i < size; ++i) {
        // Получаем тип корабля
        std::string shipType = data[i]->getType();
        
        // Записываем длину типа корабля и сам тип
        int typeLength = shipType.length();
        file.write(reinterpret_cast<const char*>(&typeLength), sizeof(typeLength));
        file.write(shipType.c_str(), typeLength);

        // Для каждого типа корабля записываем специфичные данные
        if (shipType == "Submarine") {
            Submarine* sub = dynamic_cast<Submarine*>(data[i]);
            if (sub) {
                // Записываем данные подводной лодки
                double length = sub->getLength();
                double width = sub->getWidth();
                int crew = sub->getCrew();
                double maxTime = sub->getMaxUnderwaterTime();
                double maxSpeed = sub->getMaxUnderwaterSpeed();
                std::string weapon = sub->getWeapon();
                
                file.write(reinterpret_cast<const char*>(&length), sizeof(length));
                file.write(reinterpret_cast<const char*>(&width), sizeof(width));
                file.write(reinterpret_cast<const char*>(&crew), sizeof(crew));
                file.write(reinterpret_cast<const char*>(&maxTime), sizeof(maxTime));
                file.write(reinterpret_cast<const char*>(&maxSpeed), sizeof(maxSpeed));
                
                int weaponLength = weapon.length();
                file.write(reinterpret_cast<const char*>(&weaponLength), sizeof(weaponLength));
                file.write(weapon.c_str(), weaponLength);
            }
        }
        else if (shipType == "Sailboat") {
            Sailboat* sailboat = dynamic_cast<Sailboat*>(data[i]);
            if (sailboat) {
                // Записываем данные парусника
                std::string sailType = sailboat->getSailboatType();
                std::string name = sailboat->getName();
                bool isMilitary = sailboat->getIsMilitary();
                double hullLength = sailboat->getHullLength();
                double speed = sailboat->getSpeed();
                int crew = sailboat->getCrew();
                
                int sailTypeLength = sailType.length();
                file.write(reinterpret_cast<const char*>(&sailTypeLength), sizeof(sailTypeLength));
                file.write(sailType.c_str(), sailTypeLength);
                
                int nameLength = name.length();
                file.write(reinterpret_cast<const char*>(&nameLength), sizeof(nameLength));
                file.write(name.c_str(), nameLength);
                
                file.write(reinterpret_cast<const char*>(&isMilitary), sizeof(isMilitary));
                file.write(reinterpret_cast<const char*>(&hullLength), sizeof(hullLength));
                file.write(reinterpret_cast<const char*>(&speed), sizeof(speed));
                file.write(reinterpret_cast<const char*>(&crew), sizeof(crew));
            }
        }
        else if (shipType == "Boat") {
            Boat* boat = dynamic_cast<Boat*>(data[i]);
            if (boat) {
                // Записываем данные катера
                std::string purpose = boat->getPurpose();
                std::string material = boat->getHullMaterial();
                std::string performance = boat->getPerformance();
                double speed = boat->getSpeed();
                int maxPeople = boat->getMaxPeople();
                
                int purposeLength = purpose.length();
                file.write(reinterpret_cast<const char*>(&purposeLength), sizeof(purposeLength));
                file.write(purpose.c_str(), purposeLength);
                
                int materialLength = material.length();
                file.write(reinterpret_cast<const char*>(&materialLength), sizeof(materialLength));
                file.write(material.c_str(), materialLength);
                
                int performanceLength = performance.length();
                file.write(reinterpret_cast<const char*>(&performanceLength), sizeof(performanceLength));
                file.write(performance.c_str(), performanceLength);
                
                file.write(reinterpret_cast<const char*>(&speed), sizeof(speed));
                file.write(reinterpret_cast<const char*>(&maxPeople), sizeof(maxPeople));
            }
        }
    }

    file.close();
    std::cout << "Data successfully saved to file: " << filename << std::endl;
}

// Загрузить корабли из файла
void Keeper::loadFromFile(const std::string& filename) {
    // Открываем файл для чтения в бинарном режиме
    std::ifstream file(filename, std::ios::binary);
    if (!file.is_open()) {
        throw std::runtime_error("Cannot open file for reading: " + filename);
    }

    // Очищаем текущие данные
    clear();

    // Читаем количество кораблей
    int fileSize;
    file.read(reinterpret_cast<char*>(&fileSize), sizeof(fileSize));

    // Читаем каждый корабль
    for (int i = 0; i < fileSize; ++i) {
        // Читаем тип корабля
        int typeLength;
        file.read(reinterpret_cast<char*>(&typeLength), sizeof(typeLength));
        
        char* typeBuffer = new char[typeLength + 1];
        file.read(typeBuffer, typeLength);
        typeBuffer[typeLength] = '\0';
        std::string shipType(typeBuffer);
        delete[] typeBuffer;

        // Создаем объект в зависимости от типа и читаем данные
        if (shipType == "Submarine") {
            double length, width, maxTime, maxSpeed;
            int crew;
            int weaponLength;
            
            file.read(reinterpret_cast<char*>(&length), sizeof(length));
            file.read(reinterpret_cast<char*>(&width), sizeof(width));
            file.read(reinterpret_cast<char*>(&crew), sizeof(crew));
            file.read(reinterpret_cast<char*>(&maxTime), sizeof(maxTime));
            file.read(reinterpret_cast<char*>(&maxSpeed), sizeof(maxSpeed));
            file.read(reinterpret_cast<char*>(&weaponLength), sizeof(weaponLength));
            
            char* weaponBuffer = new char[weaponLength + 1];
            file.read(weaponBuffer, weaponLength);
            weaponBuffer[weaponLength] = '\0';
            std::string weapon(weaponBuffer);
            delete[] weaponBuffer;

            // Создаем подводную лодку и добавляем в коллекцию
            Submarine* sub = new Submarine(length, width, crew, maxTime, maxSpeed, weapon);
            add(sub);
        }
        else if (shipType == "Sailboat") {
            // Аналогично для Sailboat и Boat...
            // (реализация похожа на Submarine, но с другими полями)
        }
        else if (shipType == "Boat") {
            // Реализация для Boat...
        }
    }

    file.close();
    std::cout << "Data successfully loaded from file: " << filename << std::endl;
}

// Очистить все данные
void Keeper::clear() {
    for (int i = 0; i < size; ++i) {
        delete data[i];  // Удаляем каждый корабль
    }
    size = 0;  // Сбрасываем счетчик
}

// Удалить корабль по индексу
void Keeper::remove(int index) {
    if (index < 0 || index >= size) {
        throw std::out_of_range("Index out of range");
    }
    
    delete data[index];  // Удаляем корабль
    
    // Сдвигаем остальные элементы
    for (int i = index; i < size - 1; ++i) {
        data[i] = data[i + 1];
    }
    
    --size;  // Уменьшаем счетчик
}

// Редактировать корабль по индексу
void Keeper::edit(int index) {
    if (index < 0 || index >= size) {
        throw std::out_of_range("Index out of range");
    }
    data[index]->edit();  // Вызываем виртуальный метод edit()
}