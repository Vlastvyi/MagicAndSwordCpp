#include "Warrior.h"

Warrior::Warrior() : Character("Воин", 5, 0, 100) {}

int Warrior::CalculateDamage() const {
    return strength * 3;
}