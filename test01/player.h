#pragma once
#include <string>
#include <iostream>
using namespace std;

class monster;                 // ✅ 전방선언 추가(아래 attack에 필요)

class player {
public:
    explicit player(string nickname);

    virtual void attack() = 0;
    virtual void attack(monster* m) = 0;   // ✅ 대상 있는 공격 시그니처

    void print_status();

    // getters
    string get_job_name();
    string get_nickname();
    int get_level();
    int get_hp();
    int get_mp();
    int get_power();
    int get_defence();
    int get_accuracy();
    int get_speed();

    // setters
    void set_nickname(string nickname);
    bool set_hp(int hp);
    bool set_mp(int mp);
    void set_power(int power);
    void set_defence(int defence);
    void set_accuracy(int accuracy);
    void set_speed(int speed);

protected:
    string job_name;
    string nickname;
    int level;
    int hp;
    int mp;
    int power;
    int defence;
    int accuracy;
    int speed;
};