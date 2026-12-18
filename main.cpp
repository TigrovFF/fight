#include <iostream>
#include <string>
#include <random>
using namespace std;

class Creature {
private:
    string name;
    int damage;
    int health;
    int max_health;
public:
    Creature(string n, int h, int mh, int d) {
        name = n;
        health = h;
        max_health = mh;
        damage = d;
    }
    Creature() {
        name = "Безымянный";
        health = 100;
        max_health = 100;
        damage = 20;
    }
    void printCreature() {
        cout << "Имя персонажа: " << name << endl;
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

    void attack(Creature& enemy) {
        cout << name << " нанес " << enemy.name << " " << damage << " урона" << endl;
        enemy.takeDamage(damage);
    }
    void regeneration(int valRegen) {
        health += valRegen;
        if (health >= max_health) health = max_health;
    }
};
bool whoIsFirst() {
    return rand() % 2;
}
int main() {
    setlocale(LC_ALL, "Russian");
    Creature hero("Говно", 10, 1000, 1);
    Creature enemy("Моча", 10, 1000, 1);
    bool WhoseStep = whoIsFirst();
    while (hero.isAlive() && enemy.isAlive()) {
        if (WhoseStep) {
            hero.attack(enemy);
        }
        else {
            enemy.attack(hero);
        }
        WhoseStep = !WhoseStep;
    }
}