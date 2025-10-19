#ifndef SUBMARINE_H
#define SUBMARINE_H

#include "base.h"
#include <string>

class Submarine : public Base {
private:
    double length;
    double width;
    int crew;
    double maxUnderwaterTime;
    double maxUnderwaterSpeed;
    std::string weapon;

public:
    Submarine();
    Submarine(double len, double wid, int cr, double maxTime, double maxSpeed, const std::string& wpn);
    Submarine(const Submarine& other);
    ~Submarine();

    void display() const override;
    void edit() override;
    std::string getType() const override;

    // Set методы
    void setLength(double len);
    void setWidth(double wid);
    void setCrew(int cr);
    void setMaxUnderwaterTime(double maxTime);
    void setMaxUnderwaterSpeed(double maxSpeed);
    void setWeapon(const std::string& wpn);

    // Get методы
    double getLength() const;
    double getWidth() const;
    int getCrew() const;
    double getMaxUnderwaterTime() const;
    double getMaxUnderwaterSpeed() const;
    std::string getWeapon() const;

    Submarine& operator=(const Submarine& other);
};

#endif
