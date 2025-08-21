#include "magician.h"
#include "monster.h"
#include <iostream>
using namespace std;

magician::magician(string nickname) : player(nickname) {
    job_name = "마법사"; hp = 60; mp = 120; power = 28; defence = 6; accuracy = 90; speed = 7;
    cout << "* 마법사로 전직하였습니다.\n";
}

void magician::attack() {
    cout << "* 화염구를 발사한다\n";
}

void magician::attack(monster* m) {
    int base = power - m->get_defence();
    if (base <= 0) base = 1;

    cout << "* " << m->get_name() << "에게 화염구로 " << base << "의 피해를 입혔다!\n";

    bool alive = m->set_hp(m->get_hp() - base);
    if (alive)  cout << m->get_name() << "의 남은 hp: " << m->get_hp() << "\n";
    else { cout << m->get_name() << "의 남은 hp: 0\n" << get_nickname() << "의 승리!\n"; }
}