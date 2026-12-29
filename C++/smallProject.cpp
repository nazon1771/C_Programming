/*Project idea: Virtual Pet 🐶

You feed and play with a pet by typing numbers in the terminal.

• A Pet class with a name, hunger and happiness
• feed() lowers hunger, but never below 0
• play() raises happiness and also hunger
• A menu: 1 feed, 2 play, 3 status, 0 quit

Build it in this order, running it after each step:

1. The Pet class with a constructor and show().
2. feed() and play(), tested from main().
3. The menu, using cin in a loop.*/

#include <iostream>
#include <string>
using namespace std;
class Pet{
    private:
        string name;
        int hunger;
        int happiness;

    public:
        Pet(string n,int h,int happy){
            name = n;
            hunger = h;
            happiness = happy;
        }

        void feed(){
            cout << "You fed your pet!" << endl;
            if (hunger >= 8){
                hunger -= 8;
            }
            else{
                hunger = 0;
            }
            if (happiness >= 5){
                happiness -= 5;
            }
            else{
                happiness = 0;
            }
        }

        void play(){
            cout << "You played with your pet"<< endl;
            
            if(happiness <= 80){
                happiness += 20;
            }
            
            else{
                happiness = 100;
            }
            
            if (hunger <= 90){
                hunger += 10;
            }
            
            else{
                hunger = 100;
            }

        }
        
        void showStat(){
            cout << "[" << name << "]" << " Hunger: " << hunger << " Happiness: " << happiness << endl;
        }
};

class Puppy : public Pet{
    public:
        Puppy(string n,int h,int happy): Pet(n,h,happy){}   

        void showStat(){
            cout << "[Puppy] ";
            Pet::showStat();
        }

        void bark(){
            cout << "Woof Woof!" << endl;
        }
};

int main(){
    string givenName;
    cout << "Choose Your Pet Name!: ";
    cin >> givenName;
    cout << endl;
    Puppy p(givenName,30,20);
    int choice = -1;
    
    cout << "A menu: 1 feed, 2 play, 3 status, 4.bark, 0 quit" << endl;
    while (choice != 0)
    {
        cin >> choice;
        
        if (choice == 1){
            p.feed();
        }

        else if (choice == 2)
        {
            p.play();
        }

        else if (choice == 3){
            p.showStat();
        }
        else if (choice == 4){
            p.bark();
        }
    }
}

