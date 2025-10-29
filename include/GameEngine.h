#pragma once
#include <memory>

class Character;
class Weapon;
class ICharacterSelector;
class IWeaponSelector;

class GameEngine {
public:
    GameEngine(std::unique_ptr<ICharacterSelector> characterSelector,
               std::unique_ptr<IWeaponSelector> weaponSelector);

    void InflictDamage(int& enemyHealth);

private:
    void ShowWelcome();
    std::unique_ptr<ICharacterSelector> characterSelector;
    std::unique_ptr<IWeaponSelector> weaponSelector;
};