#pragma once
#include "player.h"

class monster;  // 전방선언

class warrior : public player {
public:
    explicit warrior(std::string nickname);
    void attack() override;               // 매개변수 없는 버전
    void attack(monster* m) override;     // 대상 있는 버전
};