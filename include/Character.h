#pragma once
#include <string>

class Character {
public:
    Character(const std::string& name, int strength, int magic, int health);
    virtual ~Character() = default;

    const std::string& GetName() const;
    int GetStrength() const;
    int GetMagic() const;
    int GetHealth() const;

    virtual int CalculateDamage() const = 0;

protected:
    std::string name;
    int strength;
    int magic;
    int health;
};