#include <iostream>
#include <string>
using namespace std;

// 4. Classes
class BankAccount {
public:
    int balance = 0;
    void deposit(int amount) { balance += amount; }
    void withdraw(int amount) {
        if (balance >= amount) balance -= amount;
        else cout << "Not enough money\n";
    }
};

class Dog {
public:
    string name;
    Dog(string n) { name = n; }
    void bark() { cout << name << " says woof\n"; }
};

class Cat {
public:
    string name;
    Cat(string n) { name = n; }
    void meow() { cout << name << " says meow\n"; }
};

int main() {
    BankAccount account;
    account.deposit(100);
    account.withdraw(30);
    account.withdraw(500);
    cout << account.balance << '\n';

    Dog d("Max");
    d.bark();
    Cat coco("Coco");
    coco.meow();
}
