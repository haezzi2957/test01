#include "thief.h"
#include "monster.h"
#include <iostream>
using namespace std;

thief::thief(string nickname) : player(nickname) {
    job_name = "도적";
    hp = 65; mp = 40; power = 20; defence = 7; accuracy = 92; speed = 12;
    cout << "* 도적으로 전직하였습니다.\n";
}

void thief::attack() {
    cout << "* 단검으로 연속 공격한다\n";
}

void thief::attack(monster* m) {
    int base = power - m->get_defence();
    if (base <= 0) base = 1;

    int per = base / 5;               // 5회 공격
    if (per <= 0) per = 1;

    for (int i = 1; i <= 5; ++i) {
        cout << "* " << m->get_name() << "에게 암격으로 "
            << per << "의 피해를 입혔다! (" << i << "/5)\n";

        bool alive = m->set_hp(m->get_hp() - per);
        if (!alive) {
            cout << m->get_name() << "의 남은 hp: 0\n";
            cout << get_nickname() << "의 승리!\n";
            return;
        }
    }
    cout << m->get_name() << "의 남은 hp: " << m->get_hp() << "\n";
}