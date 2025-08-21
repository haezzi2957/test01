#include "monster.h"
#include "player.h"      // ✅ 구현부에서만 include
#include <iostream>
using namespace std;

monster::monster(const std::string& n)
    : name(n), hp(10), power(30), defence(10), speed(10) {
}

void monster::attack(player* p) {          // ✅ 헤더와 정확히 동일 시그니처
    int dmg = power - p->get_defence();
    if (dmg <= 0) dmg = 1;

    cout << name << "의 공격! "
        << p->get_nickname() << "에게 " << dmg << "의 피해!\n";

    bool alive = p->set_hp(p->get_hp() - dmg);
    if (alive)
        cout << p->get_nickname() << "의 남은 hp: " << p->get_hp() << "\n";
    else {
        cout << p->get_nickname() << "의 남은 hp: 0\n";
        cout << name << "의 승리!\n";
    }
}

// --- getters / setters ---
std::string monster::get_name() { return name; }
int  monster::get_hp() { return hp; }
int  monster::get_power() { return power; }
int  monster::get_defence() { return defence; }
int  monster::get_speed() { return speed; }

void monster::set_name(const std::string& n) { name = n; }
bool monster::set_hp(int h) { if (h > 0) { hp = h; return true; } hp = 0; return false; }
void monster::set_power(int pwr) { power = pwr; }
void monster::set_defence(int def) { defence = def; }
void monster::set_speed(int spd) { speed = spd; }