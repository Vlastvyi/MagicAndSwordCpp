#include "GameEngine.h"
#include "ICharacterSelector.h"
#include "IWeaponSelector.h"
#include "Character.h"
#include "Weapon.h"
#include <iostream>
#include <algorithm>
#include <random>

GameEngine::GameEngine(std::unique_ptr<ICharacterSelector> characterSelector,
                       std::unique_ptr<IWeaponSelector> weaponSelector)
    : characterSelector(std::move(characterSelector))
    , weaponSelector(std::move(weaponSelector)) {}

void GameEngine::ShowWelcome() {
    std::cout << "🔥 ДОБРО ПОЖАЛОВАТЬ В ИГРУ: 'МАГИЯ И МЕЧ'! 🔥\n";
    std::cout << "===========================================\n";
    std::cout << "Правила:\n";
    std::cout << "— Выберите персонажа и оружие.\n";
    std::cout << "— Если ничего не ввести — выбор будет случайным.\n";
    std::cout << "— Урон зависит от типа персонажа и оружия.\n";
    std::cout << "— Здоровье не может быть ниже 0.\n";
    std::cout << "===========================================\n\n";
}

void GameEngine::InflictDamage(int& enemyHealth) {
    ShowWelcome();

    auto character = characterSelector->Select();
    std::cout << "✅ Выбран персонаж: " << character->GetName() << "\n\n";

    auto weapon = weaponSelector->Select();
    std::cout << "✅ Выбрано оружие: " << weapon->GetName() << "\n\n";

    int damage = character->CalculateDamage();

    // Особое поведение для "Жезл Дурана"
    if (weapon->GetName() == "Жезл Дурана") {
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<> dis(0, 10);
        damage = dis(gen);

        // Если маг — меняем его характеристики случайно
        if (character->GetName() == "Маг") {
            std::cout << "✨ Маг использует Жезл Дурана! Его силы меняются!\n";
        }
    }

    std::cout << "💥 " << character->GetName() << " атакует с помощью " << weapon->GetName() << "!\n";
    int previousHealth = enemyHealth;
    enemyHealth = std::max(0, enemyHealth - damage);

    std::cout << "\n💔 Нанесён урон: " << damage << "\n";
    std::cout << "❤️ Здоровье: " << previousHealth << " → " << enemyHealth << "\n";
    if (enemyHealth == 0) {
        std::cout << "💀 Враг повержен!\n";
    } else {
        std::cout << "🛡️ Враг продолжает сражаться!\n";
    }
}