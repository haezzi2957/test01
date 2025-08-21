#pragma once
#include "player.h"

class monster;                       // ✅ 전방선언

class magician : public player {
public:
    explicit magician(std::string nickname);
    void attack() override;
    void attack(monster* m) override;     // ✅
};