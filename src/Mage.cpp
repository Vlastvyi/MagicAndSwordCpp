#include "Mage.h"

Mage::Mage() : Character("Маг", 1, 2, 50) {}

int Mage::CalculateDamage() const {
    return magic * 2 + 2;
}