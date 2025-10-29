#include <iostream>
#include "GameEngine.h"
#include "ConsoleCharacterSelector.h"
#include "ConsoleWeaponSelector.h"
#include <memory>

int main() {
    auto characterSelector = std::make_unique<ConsoleCharacterSelector>();
    auto weaponSelector = std::make_unique<ConsoleWeaponSelector>();

    GameEngine game(std::move(characterSelector), std::move(weaponSelector));
    int enemyHealth = 100;

    game.InflictDamage(enemyHealth);

    std::cout << "\n\nНажмите Enter, чтобы выйти...";
    std::cin.get();
    return 0;
}