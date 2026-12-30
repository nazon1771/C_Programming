#include <iostream>
#include <string>
#include <vector>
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

    int choice = -1;

    vector<Animal*> animals = {&dog, &cat, &cow};

    while(choice != 0){
        cout << "Choose an animal to hear its sound:" << endl;
        cout << "1. Dog" << endl;
        cout << "2. Cat" << endl;
        cout << "3. Cow" << endl;
        cout << "4. All" << endl;
        cout << "0. Exit" << endl;
    
        cin >> choice;
        if (choice == 1){
            speak(*animals[0]);
        }
        else if (choice == 2){
            speak(*animals[1]);
        }
        else if (choice == 3){
            speak(*animals[2]);
        }
        else if (choice == 4){
            for (Animal* animal : animals){
                animal->sound();
            }
        }
    }   
}