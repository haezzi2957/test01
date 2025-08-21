#pragma once
#include "player.h"

class monster;                      // ✅ 전방선언

class archer : public player {
public:
    explicit archer(std::string nickname);
    void attack() override;
    void attack(monster* m) override;    // ✅ player와 시그니처 동일
};