#include "ConsoleWeaponSelector.h"
#include "Weapon.h"
#include <iostream>
#include <random>
#include <vector>
#include <memory>

std::unique_ptr<Weapon> ConsoleWeaponSelector::Select() {
    std::vector<std::unique_ptr<Weapon>> weapons;
    weapons.push_back(std::make_unique<Weapon>("Меч"));
    weapons.push_back(std::make_unique<Weapon>("Волшебный посох"));
    weapons.push_back(std::make_unique<Weapon>("Жезл Дурана"));
    weapons.push_back(std::make_unique<Weapon>("Лук"));

    std::cout << "⚔️ ВЫБЕРИТЕ ОРУЖИЕ:\n";
    for (size_t i = 0; i < weapons.size(); ++i) {
        std::cout << (i + 1) << " — " << weapons[i]->GetName() << "\n";
    }
    std::cout << "Введите номер (или нажмите Enter для случайного): ";

    std::string input;
    std::getline(std::cin, input);

    if (input.empty()) {
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<> dis(0, static_cast<int>(weapons.size()) - 1);
        int idx = dis(gen);
        return std::move(weapons[idx]);
    }

    try {
        int choice = std::stoi(input);
        if (choice >= 1 && choice <= static_cast<int>(weapons.size())) {
            return std::move(weapons[choice - 1]);
        }
    } catch (...) {}

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, static_cast<int>(weapons.size()) - 1);
    int idx = dis(gen);
    return std::move(weapons[idx]);
}