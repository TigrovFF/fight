#include <iostream>
using namespace std;

class Creature {
private:
    string Name;
    int damage;
    int health;
    int max_health;
public:
    Creature(string n, int h, int mh, int d) {
        Name = n;
        health = h;
        max_health = mh;
        damage = d;
    }
    Creature() {
        Name = "Безымянный";
        health = 100;
        max_health = 100;
        damage = 20;
    }
    void printCreature() {
        cout << "Имя персонажа: " << Name << endl;
        cout << "Текущее здоровье : " << health << endl;
        cout << "Урон: " << damage << endl;
    }
};

int main() {

}