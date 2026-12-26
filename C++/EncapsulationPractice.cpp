#include <iostream>
#include <string>
#include <vector>
using namespace std;

// 5. Encapsulation
class Car {
private:
    int speed;
public:
    Car(int s) { speed = s; }
    int getSpeed() const { return speed; }
    void accelerate(int amount) { speed += amount; }
    void brake(int amount) {
        if (speed >= amount) speed -= amount;
    }
    void setSpeed(int s) {
        if (s >= 0) speed = s;
    }
};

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

int main() {
    Car c(60);
    c.accelerate(20);
    c.brake(30);
    c.setSpeed(-5);
    cout << c.getSpeed() << '\n';

    vector<Player> team = {Player("Mina", 100), Player("Jun", 70)};
    for (Player& member : team) member.damage(30);
    for (Player& member : team) member.show();
}
