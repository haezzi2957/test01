#include <iostream>
#include <memory>
#include <conio.h>      // _getch()
#include <limits>

#include "warrior.h"
#include "magician.h"
#include "archer.h"
#include "thief.h"
#include "monster.h"

using namespace std;

// 간단한 팩토리: 번호 -> 직업 객체
unique_ptr<player> make_job(int sel, const string& nickname) {
    switch (sel) {
    case 1: return make_unique<warrior>(nickname);
    case 2: return make_unique<magician>(nickname);
    case 3: return make_unique<archer>(nickname);
    case 4: return make_unique<thief>(nickname);
    default: return make_unique<warrior>(nickname);
    }
}

void print_help() {
    cout << "\n[조작]\n"
        << "  1 : 플레이어 → 몬스터 공격\n"
        << "  2 : 몬스터 → 플레이어 반격\n"
        << "  3 : 직업 변경(전사/마법사/궁수/도적)\n"
        << "  4 : 현재 능력치 출력\n"
        << "  q : 종료\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 닉네임 입력
    cout << "==== jobchange ====\n닉네임을 입력하세요: ";
    string nickname;
    getline(cin, nickname);
    if (nickname.empty()) nickname = "모험가";

    // 기본은 전사
    unique_ptr<player> p = make_job(1, nickname);
    monster slime("슬라임");

    p->print_status();
    print_help();

    while (true) {
        cout << "\n키 입력 대기 (1/2/3/4/q) > ";
        int ch = _getch();              // 엔터 없이 즉시 키 입력
        cout << (char)ch << "\n";       // 누른 키 보여주기

        switch (ch) {
        case '1': {
            // 플레이어 -> 몬스터 공격
            if (slime.get_hp() <= 0) { cout << "슬라임은 이미 쓰러졌습니다.\n"; break; }
            p->attack(&slime);
            break;
        }
        case '2': {
            // 몬스터 -> 플레이어 반격
            if (slime.get_hp() <= 0) { cout << "슬라임은 이미 쓰러졌습니다.\n"; break; }
            slime.attack(p.get());
            break;
        }
        case '3': {
            // 직업 변경 메뉴
            cout << "\n변경할 직업을 선택하세요 (1)전사 (2)마법사 (3)궁수 (4)도적 > ";
            int sel = 0;
            // _getch()로 바로 받기
            int jobkey = _getch();
            cout << (char)jobkey << "\n";
            if (jobkey >= '1' && jobkey <= '4') sel = jobkey - '0';
            else { cout << "잘못된 입력입니다.\n"; break; }

            // 같은 닉네임으로 새 직업 객체 생성
            p = make_job(sel, nickname);
            p->print_status();
            break;
        }
        case '4':
            p->print_status();
            break;

        case 'q':
        case 'Q':
            cout << "게임 종료.\n";
            return 0;

        default:
            cout << "알 수 없는 키입니다. (1/2/3/4/q)\n";
            break;
        }

        // 전투 종료 문구 예시
        if (slime.get_hp() <= 0) {
            cout << "\n=== 전투 종료: 슬라임 격파! ===\n";
        }
    }

    return 0;
}