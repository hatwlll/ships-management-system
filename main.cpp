#include <iostream>
#include <string>
#include <limits>
#include "keeper.h"
#include "submarine.h"
#include "sailboat.h"
#include "boat.h"

// Функция для отображения главного меню
void displayMenu() {
    std::cout << "\n=== Ship Management System ===" << std::endl;
    std::cout << "1. Add Submarine" << std::endl;
    std::cout << "2. Add Sailboat" << std::endl;
    std::cout << "3. Add Boat" << std::endl;
    std::cout << "4. Display all ships" << std::endl;
    std::cout << "5. Edit ship" << std::endl;
    std::cout << "6. Remove ship" << std::endl;
    std::cout << "7. Save to file" << std::endl;
    std::cout << "8. Load from file" << std::endl;
    std::cout << "9. Exit" << std::endl;
    std::cout << "Choose option: ";
}

// Функция для добавления подводной лодки
void addSubmarine(Keeper& keeper) {
    std::cout << "\n--- Adding Submarine ---" << std::endl;
    Submarine* sub = new Submarine();
    try {
        sub->edit();
        keeper.add(sub);
        std::cout << "Submarine added successfully!" << std::endl;
    } catch (const std::exception& e) {
        delete sub; // Если ошибка - удаляем объект
        std::cout << "Error adding submarine: " << e.what() << std::endl;
    }
}

// Функция для добавления парусника
void addSailboat(Keeper& keeper) {
    std::cout << "\n--- Adding Sailboat ---" << std::endl;
    Sailboat* sailboat = new Sailboat();
    try {
        sailboat->edit();
        keeper.add(sailboat);
        std::cout << "Sailboat added successfully!" << std::endl;
    } catch (const std::exception& e) {
        delete sailboat;
        std::cout << "Error adding sailboat: " << e.what() << std::endl;
    }
}

// Функция для добавления катера
void addBoat(Keeper& keeper) {
    std::cout << "\n--- Adding Boat ---" << std::endl;
    Boat* boat = new Boat();
    try {
        boat->edit();
        keeper.add(boat);
        std::cout << "Boat added successfully!" << std::endl;
    } catch (const std::exception& e) {
        delete boat;
        std::cout << "Error adding boat: " << e.what() << std::endl;
    }
}

// Функция для редактирования корабля
void editShip(Keeper& keeper) {
    if (keeper.getSize() == 0) {
        std::cout << "No ships to edit." << std::endl;
        return;
    }
    
    std::cout << "\n--- Editing Ship ---" << std::endl;
    keeper.displayAll();
    
    std::cout << "Enter ship index to edit: ";
    int index;
    std::cin >> index;
    
    try {
        keeper.edit(index);
        std::cout << "Ship edited successfully!" << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Error editing ship: " << e.what() << std::endl;
    }
}

// Функция для удаления корабля
void removeShip(Keeper& keeper) {
    if (keeper.getSize() == 0) {
        std::cout << "No ships to remove." << std::endl;
        return;
    }
    
    std::cout << "\n--- Removing Ship ---" << std::endl;
    keeper.displayAll();
    
    std::cout << "Enter ship index to remove: ";
    int index;
    std::cin >> index;
    
    try {
        keeper.remove(index);
        std::cout << "Ship removed successfully!" << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Error removing ship: " << e.what() << std::endl;
    }
}

// Функция для сохранения в файл
void saveToFile(Keeper& keeper) {
    std::string filename;
    std::cout << "Enter filename to save: ";
    std::cin >> filename;
    
    try {
        keeper.saveToFile(filename);
        std::cout << "Data saved successfully to " << filename << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Error saving to file: " << e.what() << std::endl;
    }
}

// Функция для загрузки из файла
void loadFromFile(Keeper& keeper) {
    std::string filename;
    std::cout << "Enter filename to load: ";
    std::cin >> filename;
    
    try {
        keeper.loadFromFile(filename);
        std::cout << "Data loaded successfully from " << filename << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Error loading from file: " << e.what() << std::endl;
    }
}

// Главная функция программы
int main() {
    Keeper keeper; // Создаем контейнер для кораблей
    int choice;
    
    std::cout << "=== Ship Management System Started ===" << std::endl;
    std::cout << "Welcome to the ship management program!" << std::endl;
    
    // Главный цикл программы
    do {
        try {
            displayMenu();
            std::cin >> choice;
            
            // Обработка выбора пользователя
            switch (choice) {
                case 1:
                    addSubmarine(keeper);
                    break;
                case 2:
                    addSailboat(keeper);
                    break;
                case 3:
                    addBoat(keeper);
                    break;
                case 4:
                    keeper.displayAll();
                    break;
                case 5:
                    editShip(keeper);
                    break;
                case 6:
                    removeShip(keeper);
                    break;
                case 7:
                    saveToFile(keeper);
                    break;
                case 8:
                    loadFromFile(keeper);
                    break;
                case 9:
                    std::cout << "Exiting program..." << std::endl;
                    break;
                default:
                    std::cout << "Invalid option! Please choose 1-9." << std::endl;
                    break;
            }
        } catch (const std::exception& e) {
            // Обработка всех исключений
            std::cerr << "Unexpected error: " << e.what() << std::endl;
            std::cin.clear(); // Сбрасываем состояние потока ввода
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    } while (choice != 9);
    
    std::cout << "Thank you for using Ship Management System!" << std::endl;
    return 0;
}