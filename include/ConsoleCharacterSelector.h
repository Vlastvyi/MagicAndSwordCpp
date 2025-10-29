#pragma once
#include "ICharacterSelector.h"
#include <vector>
#include <memory>

class Character;

class ConsoleCharacterSelector : public ICharacterSelector {
public:
    std::unique_ptr<Character> Select() override;
};