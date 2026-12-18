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
    void takeDamage(int valDamage) {
        health -= valDamage;
        if (health <= 0) health = 0;
    }
    bool isAlive() {
        return health > 0;
    }

    void attack() {
        cout << Name << " нанес" << damage << endl;
    }
};

int main() {

}