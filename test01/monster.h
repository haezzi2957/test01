#pragma once
#include <string>

class player;  // 전방선언(헤더에서는 player.h include 하지 않음)

class monster {
public:
    explicit monster(const std::string& name);

    // ✅ 포인터 버전: main에서 slime.attack(p.get()) 호출과 일치
    void attack(player* p);

    // (선택) 참조 버전도 허용하고 싶다면 어댑터 추가
    void attack(player& p) { attack(&p); }

    // --- getters / setters ---
    std::string get_name();
    int  get_hp();
    int  get_power();
    int  get_defence();
    int  get_speed();

    void set_name(const std::string& name);
    bool set_hp(int hp);
    void set_power(int power);
    void set_defence(int defence);
    void set_speed(int speed);

private:
    std::string name;
    int hp{ 10 }, power{ 30 }, defence{ 10 }, speed{ 10 };
};