#pragma once
#include "Character.h"

class Mage : public Character {
public:
    Mage();
    int CalculateDamage() const override;
};