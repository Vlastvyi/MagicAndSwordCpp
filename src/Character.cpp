#include "Character.h"

Character::Character(const std::string& name, int strength, int magic, int health)
    : name(name), strength(strength), magic(magic), health(health) {}

const std::string& Character::GetName() const {
    return name;
}

int Character::GetStrength() const {
    return strength;
}

int Character::GetMagic() const {
    return magic;
}

int Character::GetHealth() const {
    return health;
}