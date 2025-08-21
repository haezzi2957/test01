#include "archer.h"
#include "monster.h"
#include <iostream>
using namespace std;

archer::archer(string nickname) : player(nickname) {
    job_name = "궁수"; hp = 70; mp = 60; power = 22; defence = 8; accuracy = 95; speed = 10;
    cout << "* 궁수로 전직하였습니다.\n";
}

void archer::attack() {
    cout << "* 화살을 발사한다\n";
}

void archer::attack(monster* m) {
    int base = power - m->get_defence();
    if (base <= 0) base = 1;

    int per = base / 3;           // 소수점 버림
    if (per <= 0) per = 1;

    for (int i = 1; i <= 3; ++i) {
        cout << "* " << m->get_name() << "에게 화살로 "
            << per << "의 피해를 입혔다! (" << i << "/3)\n";
        bool alive = m->set_hp(m->get_hp() - per);
        if (!alive) {
            cout << m->get_name() << "의 남은 hp: 0\n" << get_nickname() << "의 승리!\n";
            return;
        }
    }
    cout << m->get_name() << "의 남은 hp: " << m->get_hp() << "\n";
}