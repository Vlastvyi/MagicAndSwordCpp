#pragma once
#include <string>

class Weapon {
public:
    Weapon(const std::string& name);
    const std::string& GetName() const;

private:
    std::string name;
};