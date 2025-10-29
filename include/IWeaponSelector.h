#pragma once
#include <memory>

class Weapon;

class IWeaponSelector {
public:
    virtual ~IWeaponSelector() = default;
    virtual std::unique_ptr<Weapon> Select() = 0;
};