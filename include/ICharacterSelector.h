#pragma once
#include <memory>

class Character;

class ICharacterSelector {
public:
    virtual ~ICharacterSelector() = default;
    virtual std::unique_ptr<Character> Select() = 0;
};