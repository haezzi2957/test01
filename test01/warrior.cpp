#include "warrior.h"
#include "monster.h"
#include <iostream>
using namespace std;

warrior::warrior(string nickname) : player(nickname) {
    job_name = "전사";
    hp = 80; mp = 20; power = 25; defence = 10; accuracy = 85; speed = 8;
    cout << "* 전사로 전직하였습니다.\n";
}

void warrior::attack() {
    cout << "* 장검을 휘두른다\n";
}

void warrior::attack(monster* m) {
    int base = power - m->get_defence();
    if (base <= 0) base = 1;

    cout << "* " << m->get_name() << "에게 장검으로 "
        << base << "의 피해를 입혔다!\n";

    bool alive = m->set_hp(m->get_hp() - base);
    if (alive)  cout << m->get_name() << "의 남은 hp: " << m->get_hp() << "\n";
    else { cout << m->get_name() << "의 남은 hp: 0\n" << get_nickname() << "의 승리!\n"; }
}