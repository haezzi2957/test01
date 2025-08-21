#include "player.h"

player::player(string nickname)
    : job_name("초보자"), nickname(nickname), level(1),
    hp(50), mp(30), power(10), defence(5), accuracy(80), speed(5) {
}

void player::print_status() {
    cout << "------------------------------------\n";
    cout << "* 현재 능력치\n";
    cout << "닉네임: " << nickname << "\n";
    cout << "직업: " << job_name << "\n";
    cout << "lv. " << level << "\n";
    cout << "hp: " << hp << "\n";
    cout << "mp: " << mp << "\n";
    cout << "공격력: " << power << "\n";
    cout << "방어력: " << defence << "\n";
    cout << "정확도: " << accuracy << "\n";
    cout << "속도: " << speed << "\n";
    cout << "------------------------------------\n";
}

string player::get_job_name() { return job_name; }
string player::get_nickname() { return nickname; }
int    player::get_level() { return level; }
int    player::get_hp() { return hp; }
int    player::get_mp() { return mp; }
int    player::get_power() { return power; }
int    player::get_defence() { return defence; }
int    player::get_accuracy() { return accuracy; }
int    player::get_speed() { return speed; }

void   player::set_nickname(string nickname) { this->nickname = nickname; }
bool   player::set_hp(int hp) { if (hp > 0) { this->hp = hp; return true; } this->hp = 0; return false; }
bool   player::set_mp(int mp) { if (mp > 0) { this->mp = mp; return true; } this->mp = 0; return false; }
void   player::set_power(int power) { this->power = power; }
void   player::set_defence(int defence) { this->defence = defence; }
void   player::set_accuracy(int accuracy) { this->accuracy = accuracy; }
void   player::set_speed(int speed) { this->speed = speed; }