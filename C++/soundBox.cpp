#include <iostream>
#include <string>
using namespace std;

class Animal{
    protected:
        string name;
    
    public:
        Animal(string n){
            name = n;
        }

        virtual void sound(){
           cout << "..." << endl;
        }
};

class Dog : public Animal{
    public:
        Dog(string n) : Animal(n) {}

        void sound(){
            cout << name << " says Woof!" << endl;
        }
};

class Cat : public Animal{
    public:
        Cat(string n) : Animal(n) {}

        void sound(){
            cout << name << " says Meow!" << endl;
        }
};

class Cow : public Animal{
    public:
        Cow(string n) : Animal(n) {}

        void sound(){
            cout << name << " says Moo!" << endl;
        }
};

void speak(Animal& animal){
    animal.sound();
}

int main(){
    Dog dog("Max");
    Cat cat("Fluffy");
    Cow cow("Bessie");

    speak(dog);
    speak(cat);
    speak(cow);
}