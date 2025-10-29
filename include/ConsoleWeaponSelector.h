#pragma once
#include "IWeaponSelector.h"
#include <memory>

class Weapon;

class ConsoleWeaponSelector : public IWeaponSelector {
public:
    std::unique_ptr<Weapon> Select() override;
};