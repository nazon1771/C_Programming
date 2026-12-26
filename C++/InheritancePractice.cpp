#include <iostream>
#include <string>
using namespace std;

class Player {
private:
    string name;
    int hp;
public:
    Player(string n, int h) {
        name = n;
        hp = h;
    }
    void damage(int amount) {
        if (hp >= amount) hp -= amount;
        else hp = 0;
    }
    void show() { cout << name << ": " << hp << '\n'; }
};

// 6. Inheritance
class Warrior : public Player {
public:
    Warrior(string n, int h) : Player(n, h) {}
    void shout() { cout << "Charge!\n"; }
};

int main() {
    Warrior w("Leo", 150);
    w.damage(50);
    w.show();
    w.shout();
}
