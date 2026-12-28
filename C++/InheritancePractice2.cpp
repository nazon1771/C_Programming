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
        if (hp >= amount) {
            hp -= amount;
        }
        else {
            hp = 0;
        }
    }

    void show() {
        cout << name << ": " << hp << endl;
    }
};

class Warrior : public Player {
public:
    Warrior(string n, int h) : Player(n, h) {}

    void shout() {
        cout << "Charge!" << endl;
    }
};

class Mage : public Player {
public:
    Mage(string n, int h) : Player(n, h) {}

    void cast() {
        cout << "Fireball!" << endl;
    }
};

int main() {
    Warrior w("Leo", 150);
    Mage m("Ari", 80);

    w.damage(20);
    m.damage(20);
    w.shout();
    m.cast();
    w.show();
    m.show();
}
