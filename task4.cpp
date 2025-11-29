#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Woof! Woof!" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Meow! Meow!" << endl;
    }
};

class Cow : public Animal {
public:
    void sound() override {
        cout << "Moo! Moo!" << endl;
    }
};

int main() {
    Animal* animals[4];
    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Cow();
    animals[3] = new Animal(); // Base class

    cout << "Animal Sounds:" << endl;
    for (int i = 0; i < 4; i++) {
        animals[i]->sound();
    }

    // Clean up memory
    for (int i = 0; i < 4; i++) {
        delete animals[i];
    }

    return 0;
}