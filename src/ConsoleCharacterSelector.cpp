#include "ConsoleCharacterSelector.h"
#include "Warrior.h"
#include "Mage.h"
#include <iostream>
#include <random>
#include <memory>

std::unique_ptr<Character> ConsoleCharacterSelector::Select() {
    std::vector<std::unique_ptr<Character>> characters;
    characters.push_back(std::make_unique<Warrior>());
    characters.push_back(std::make_unique<Mage>());

    std::cout << "🧙‍♂️ ВЫБЕРИТЕ ПЕРСОНАЖА:\n";
    for (size_t i = 0; i < characters.size(); ++i) {
        std::cout << (i + 1) << " — " << characters[i]->GetName() << "\n";
    }
    std::cout << "Введите номер (или нажмите Enter для случайного): ";

    std::string input;
    std::getline(std::cin, input);

    if (input.empty()) {
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<> dis(0, static_cast<int>(characters.size()) - 1);
        int idx = dis(gen);
        return std::move(characters[idx]);
    }

    try {
        int choice = std::stoi(input);
        if (choice >= 1 && choice <= static_cast<int>(characters.size())) {
            return std::move(characters[choice - 1]);
        }
    } catch (...) {}

    // По умолчанию — случайный
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, static_cast<int>(characters.size()) - 1);
    int idx = dis(gen);
    return std::move(characters[idx]);
}